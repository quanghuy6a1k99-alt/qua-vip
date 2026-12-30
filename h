return setmetatable({[14012] = function(y, y, y, y, y, y)
  return function(y, r)
    local r = y[1]
    return function()
      local y = r.Character
      local r = y and (y:FindFirstChild("HumanoidRootPart"))
      if not (r) then
        return nil
      end
      y = GetHightFloor()
      if not y then
        return nil
      end
      local B = workspace.Map.Dungeon:FindFirstChild(tostring(y))
      if not (B) then
        return nil
      end
      local V, g = 1 / 0
      for x, d in ipairs(workspace.Enemies:GetChildren()) do
        if IsMobAlive(d) then
          if d.Name == "PropHitboxPlaceholder" then
            x = d:FindFirstChild("HumanoidRootPart")
            d:FindFirstChildOfClass("Humanoid")
            if IsPointInsideModel(B, x.Position) then
              y = (x.Position - r.Position).Magnitude
              if y < V then
                V, g = y, d
              else
              end
            else
            end
          else
          end
        else
        end
      end
      return g
    end
  end
end, [72] = buffer.writei16, [44] = function(y, y, y, y, y)
  return function(y, r)
    local r = y[1]
    local B = y[2]
    return function()
      if game.ReplicatedStorage.Remotes.CommF_:InvokeServer("BartiloQuestProgress", "Bartilo") == 0 then
        if string.find(GetQuestText(), "Defeat 50 Swan Pirate", 1, true) then
          local y, V = "Swan Pirate", DetectMob("Swan Pirate")
          if V then
            repeat
              task.wait()
              sizepart(V)
              BringMob(V)
              UsedualFlock()
              ClickM1(V)
              if Settings["Select Weapon"] == "Blox Fruit" then
                toTarget(V.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
              else
                toTarget(V.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
              end
            until not IsMobAlive(V)
          elseif typeof(y) == "table" then
            if #r[5][r[4]] >= 11 then
              r[5][r[4]] = {}
              return
            end
            local V = DetectPartSpawnMob(DetectNameTablePart(y))
            if V then
              table.insert(r[5][r[4]], DetectNameTablePart(y))
              while true do
                wait()
                toTarget(V.CFrame * CFrame.new(0, 60, 0))
                local r, g = V.Position, B.Character.HumanoidRootPart
                if ((r - g.Position).Magnitude <= 100) or DetectMob(y) then
                  break
                end
              end
              wait(1)
            end
          else
            local r = DetectPartSpawnMob(y, true)
            if r then
              Instance.new("IntValue", r).Name = "Ignored"
              while true do
                wait()
                toTarget(r.CFrame * CFrame.new(0, 60, 0))
                local V, g = r.Position, B.Character.HumanoidRootPart
                if ((V - g.Position).Magnitude <= 100) or DetectMob(y) then
                  break
                end
              end
              wait(1)
            else
              DeleteIgnoredMobSpawn()
            end
          end
        elseif (B.Character.HumanoidRootPart.Position - CFrame.new(-456.28952, 73.0200958, 299.895966).Position).Magnitude > 8 then
          toTarget(CFrame.new(-456.28952, 73.0200958, 299.895966))
        else
          game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer(unpack({[1] = "StartQuest", [2] = "BartiloQuest", [3] = 1}))
        end
      elseif game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer("BartiloQuestProgress", "Bartilo") == 1 then
        local y = CheckNameBoss("Jeremy")
        if y then
          repeat
            task.wait()
            sizepart(y)
            UsedualFlock()
            ClickM1(y)
            if Settings["Select Weapon"] == "Blox Fruit" then
              toTarget(y.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
            else
              toTarget(y.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
            end
          until not IsMobAlive(y)
        end
      elseif game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer("BartiloQuestProgress", "Bartilo") == 2 then
        repeat
          task.wait()
          if (B.Character.HumanoidRootPart.Position - Vector3.new(-1835.65, 10.4325, 1679.75)).Magnitude > 100 then
            toTarget(CFrame.new(-1835.65, 10.4325, 1679.75))
          else
            B.Character.HumanoidRootPart.CFrame = game:GetService("Workspace").Map.Dressrosa.BartiloPlates[checkplatebarito()].CFrame
            task.wait()
            firetouchinterest(game:GetService("Workspace").Map.Dressrosa.BartiloPlates[checkplatebarito()], game.Players.LocalPlayer.Character.HumanoidRootPart, 0)
            firetouchinterest(game:GetService("Workspace").Map.Dressrosa.BartiloPlates[checkplatebarito()], game.Players.LocalPlayer.Character.HumanoidRootPart, 1)
          end
        until game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer("BartiloQuestProgress", "Bartilo") == 3
      end
    end
  end
end, [2770] = function(y, y, y, y, y)
  return function(y, r)
    local r = y[1]
    local B = y[2]
    local V = y[3]
    local g = y[4]
    return function()
      if CheckItemInventory("Volcanic Magnet") then
        if Settings["Auto Crafting Volcanic Magnet"] then
          SaveSettings("Auto Crafting Volcanic Magnet", false)
          g[5][g[4]].CreateNoti({Title = "Claude Menu", Desc = "Done Craft Volcanic Magnet", ShowTime = 5})
          ToggleAutoCraftingVolcanicMagnet:SetStage(false)
        end
      else
        if CheckCountItem("Scrap Metal", 10) then
          if not (CheckCountItem("Blaze Ember", 15)) then
            local y = (workspace.NPCs:FindFirstChild("Dragon Hunter") or game:GetService("ReplicatedStorage").NPCs:FindFirstChild("Dragon Hunter")) or NPCManager.getNPCsByName("Dragon Hunter")[1]._modelState._instance
            if getgenv().QuestHunterDragon then
              local g = DetectEmberTemplate()
              if g then
                Instance.new("IntValue", g).Name = "Ignored"
                repeat
                  wait()
                  toTarget(g.Part.CFrame)
                until if g then not g.Parent else not g
                return
              end
              if string.find(getgenv().QuestHunterDragon, "Hydra Enforcers") then
                local x = DetectMob("Hydra Enforcer")
                if x then
                  while true do
                    task.wait()
                    sizepart(x)
                    BringMob(x)
                    UsedualFlock()
                    ClickM1(x)
                    if Settings["Select Weapon"] == "Blox Fruit" then
                      toTarget(x.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
                    else
                      toTarget(x.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
                    end
                    local d = IsMobAlive(x)
                    if (if d then not Settings["Auto Crafting Volcanic Magnet"] else not d) or g then
                      break
                    end
                  end
                else
                  local x = DetectPartSpawnMob("Hydra Enforcer", true)
                  if x then
                    Instance.new("IntValue", x).Name = "Ignored"
                    while true do
                      wait()
                      toTarget(x.CFrame * CFrame.new(0, 60, 0))
                      local d, F = x.Position, B.Character.HumanoidRootPart
                      if ((((d - F.Position).Magnitude <= 100) or DetectMob("Hydra Enforcer")) or not Settings["Auto Quest Dragon Hunter"]) or g then
                        break
                      end
                    end
                    wait(1)
                  else
                    DeleteIgnoredMobSpawn()
                  end
                end
              elseif string.find(getgenv().QuestHunterDragon, "Venomous Assailants") then
                local x = DetectMob("Venomous Assailant")
                if x then
                  while true do
                    task.wait()
                    sizepart(x)
                    BringMob(x)
                    UsedualFlock()
                    ClickM1(x)
                    if Settings["Select Weapon"] == "Blox Fruit" then
                      toTarget(x.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
                    else
                      toTarget(x.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
                    end
                    local d = IsMobAlive(x)
                    if (if d then not Settings["Auto Crafting Volcanic Magnet"] else not d) or g then
                      break
                    end
                  end
                else
                  local x = DetectPartSpawnMob("Venomous Assailant", true)
                  if x then
                    Instance.new("IntValue", x).Name = "Ignored"
                    while true do
                      wait()
                      toTarget(x.CFrame * CFrame.new(0, 60, 0))
                      local d, F = x.Position, B.Character.HumanoidRootPart
                      if ((((d - F.Position).Magnitude <= 100) or DetectMob("Venomous Assailant")) or not Settings["Auto Crafting Volcanic Magnet"]) or g then
                        break
                      end
                    end
                    wait(1)
                  else
                    DeleteIgnoredMobSpawn()
                  end
                end
              elseif string.find(getgenv().QuestHunterDragon, "trees") then
                local x, d = DetectTree(), workspace.CurrentCamera
                if x then
                  Instance.new("IntValue", x).Name = "Ignored"
                  local F = tick()
                  repeat
                    wait()
                    local O = x.WorldPivot.Position
                    if B:DistanceFromCharacter(O) < 50 then
                      AutoAllSkill()
                    end
                    if x:FindFirstChild("Meshes/plant1_Icosphere", true) then
                      toTarget(x.WorldPivot)
                      getgenv().AimPos = x.WorldPivot
                      V.Hit = CFrame.new(d.CFrame.Position, O)
                      V.Target = x
                    else
                      local O, s = (x.WorldPivot * CFrame.new(5, -20, 0)).Position, (x.WorldPivot * CFrame.new(0, -20, 0)).Position
                      toTarget(CFrame.new(O))
                      getgenv().AimPos = CFrame.new(s)
                      V.Hit = CFrame.new(d.CFrame.Position, s)
                      V.Target = x
                    end
                  until ((((if x then not x.Parent else not x) or not Settings["Auto Crafting Volcanic Magnet"]) or g) or x:GetAttribute("AlreadyDestroyedClient")) or ((tick() - F) >= 15)
                end
              end
            elseif B:DistanceFromCharacter(y.HumanoidRootPart.Position) > 8 then
              toTarget(y.HumanoidRootPart.CFrame * CFrame.new(0, 4, 4))
            else
              local y = game:GetService("ReplicatedStorage"):WaitForChild("Modules"):WaitForChild("Net"):WaitForChild("RF/DragonHunter"):InvokeServer(unpack({[1] = {Context = "Check"}}))
              if if y then y and not y.Text else not y then
                getgenv().QuestHunterDragon = game:GetService("ReplicatedStorage"):WaitForChild("Modules"):WaitForChild("Net"):WaitForChild("RF/DragonHunter"):InvokeServer(unpack({[1] = {Context = "RequestQuest"}})).Text
              else
                getgenv().QuestHunterDragon = y.Text
              end
            end
            return
          end
        else
          local y = {"Jungle Pirate"}
          local V = DetectMob(y)
          if V then
            while true do
              task.wait()
              sizepart(V)
              BringMob(V)
              UsedualFlock()
              ClickM1(V)
              if Settings["Select Weapon"] == "Blox Fruit" then
                toTarget(V.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
              else
                toTarget(V.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
              end
              local g = IsMobAlive(V)
              if if g then not Settings["Auto Crafting Volcanic Magnet"] else not g then
                break
              end
            end
          elseif typeof(y) == "table" then
            if #r[5][r[4]] >= #y then
              r[5][r[4]] = {}
              return
            end
            local V = DetectPartSpawnMob(DetectNameTablePart(y))
            if V then
              table.insert(r[5][r[4]], DetectNameTablePart(y))
              while true do
                wait()
                toTarget(V.CFrame * CFrame.new(0, 60, 0))
                local r, g = V.Position, B.Character.HumanoidRootPart
                if (((r - g.Position).Magnitude <= 100) or DetectMob(y)) or not Settings["Auto Crafting Volcanic Magnet"] then
                  break
                end
              end
              wait(1)
            end
          end
          return
        end
        if CheckCountItem("Scrap Metal", 10) then
          if CheckCountItem("Blaze Ember", 15) then
            game:GetService("ReplicatedStorage").Modules.Net:FindFirstChild("RF/Craft"):InvokeServer(unpack({[1] = "Craft", [2] = "Volcanic Magnet", [3] = 1, [4] = {}}))
            wait(2)
          end
        end
      end
    end
  end
end, Vy = function(y, r, B, V, g, x, d, F, O)
  if B <= 73 then
    if B <= 72 then
      return ((x <= 132) and 48) or 105, V, g, d
    else
      local s, a = 128 * (g - 128), F - 128
      local e = s + ((16384 * r) + a)
      return 4, V + 3, e, d
    end
  elseif B <= 74 then
    local r, s = 128 * (V - 128), g - 128
    return 60, (r + (F * 16384)) + s, 3, d
  elseif B <= 75 then
    local r = (d - 128) + (128 * x)
    return 119, V, 2 + g, r
  else
    local r = y[93](d, V, g)
    O[F] = r
    return 104, r, g, d
  end
end, [16] = buffer.writei32, u = function(y, r, B, V, g, x, d, F)
  if d <= 48 then
    local O = (r - 128) + (F * 128)
    return 27, B, x, 2 + g, O, F
  elseif d <= 49 then
    local d = y[96](V, 1 + g)
    return ((d >= 128) and 131) or 48, B, x, g, r, d
  else
    return 66, (B - 128) + (x * 128), 2 + g, g, r, F
  end
end, [5996] = function(y, y, y, y, y, y)
  return function(y)
    local r = y[1]
    local B = y[2]
    return function()
      local y = DetectNpc("Dragon Hunter")
      if getgenv().QuestHunterDragon then
        local V = DetectEmberTemplate()
        if V then
          Instance.new("IntValue", V).Name = "Ignored"
          repeat
            wait()
            toTarget(V.Part.CFrame)
          until if V then not V.Parent else not V
          return
        end
        if string.find(getgenv().QuestHunterDragon, "Hydra Enforcers") then
          local g = DetectMob("Hydra Enforcer")
          if g then
            while true do
              task.wait()
              sizepart(g)
              BringMob(g)
              UsedualFlock()
              ClickM1(g)
              if Settings["Select Weapon"] == "Blox Fruit" then
                toTarget(g.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
              else
                toTarget(g.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
              end
              local x = IsMobAlive(g)
              if (if x then not Settings["Auto Quest Dragon Hunter"] else not x) or V then
                break
              end
            end
          else
            local g = DetectPartSpawnMob("Hydra Enforcer", true)
            if g then
              Instance.new("IntValue", g).Name = "Ignored"
              while true do
                wait()
                toTarget(g.CFrame * CFrame.new(0, 60, 0))
                local x, d = g.Position, r.Character.HumanoidRootPart
                if ((((x - d.Position).Magnitude <= 100) or DetectMob("Hydra Enforcer")) or not Settings["Auto Quest Dragon Hunter"]) or V then
                  break
                end
              end
              wait(1)
            else
              DeleteIgnoredMobSpawn()
            end
          end
        elseif string.find(getgenv().QuestHunterDragon, "Venomous Assailants") then
          local g = DetectMob("Venomous Assailant")
          if g then
            while true do
              task.wait()
              sizepart(g)
              BringMob(g)
              UsedualFlock()
              ClickM1(g)
              if Settings["Select Weapon"] == "Blox Fruit" then
                toTarget(g.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
              else
                toTarget(g.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
              end
              local x = IsMobAlive(g)
              if (if x then not Settings["Auto Quest Dragon Hunter"] else not x) or V then
                break
              end
            end
          else
            local g = DetectPartSpawnMob("Venomous Assailant", true)
            if g then
              Instance.new("IntValue", g).Name = "Ignored"
              while true do
                wait()
                toTarget(g.CFrame * CFrame.new(0, 60, 0))
                local x, d = g.Position, r.Character.HumanoidRootPart
                if ((((x - d.Position).Magnitude <= 100) or DetectMob("Venomous Assailant")) or not Settings["Auto Quest Dragon Hunter"]) or V then
                  break
                end
              end
              wait(1)
            else
              DeleteIgnoredMobSpawn()
            end
          end
        elseif string.find(getgenv().QuestHunterDragon, "trees") then
          local g, x = workspace.CurrentCamera, DetectTree()
          if x then
            Instance.new("IntValue", x).Name = "Ignored"
            local d = tick()
            repeat
              task.wait()
              local F = x.WorldPivot.Position
              if r:DistanceFromCharacter(F) < 50 then
                AutoAllSkill()
              end
              if x:FindFirstChild("Meshes/plant1_Icosphere", true) then
                toTarget(x.WorldPivot)
                getgenv().AimPos = x.WorldPivot
                B.Hit = CFrame.new(g.CFrame.Position, F)
                B.Target = x
              else
                local F, O = (x.WorldPivot * CFrame.new(5, -20, 0)).Position, (x.WorldPivot * CFrame.new(0, -20, 0)).Position
                toTarget(CFrame.new(F))
                getgenv().AimPos = CFrame.new(O)
                B.Hit = CFrame.new(g.CFrame.Position, O)
                B.Target = x
              end
            until ((((if x then not x.Parent else not x) or not Settings["Auto Quest Dragon Hunter"]) or V) or x:GetAttribute("AlreadyDestroyedClient")) or ((tick() - d) >= 15)
          end
        end
      elseif r:DistanceFromCharacter(y.HumanoidRootPart.Position) > 8 then
        toTarget(y.HumanoidRootPart.CFrame * CFrame.new(0, 0, 4))
      else
        local y = game:GetService("ReplicatedStorage"):WaitForChild("Modules"):WaitForChild("Net"):WaitForChild("RF/DragonHunter"):InvokeServer(unpack({[1] = {Context = "Check"}}))
        if if y then y and not y.Text else not y then
          getgenv().QuestHunterDragon = game:GetService("ReplicatedStorage"):WaitForChild("Modules"):WaitForChild("Net"):WaitForChild("RF/DragonHunter"):InvokeServer(unpack({[1] = {Context = "RequestQuest"}})).Text
        else
          getgenv().QuestHunterDragon = y.Text
        end
      end
    end
  end
end, [18] = buffer.readf32, [77] = buffer.readi16, [1391] = function(y, y, y, y, y)
  return function(y, y)
    return function()
      local y, r, B, V = {}, next, game.Workspace.Characters:GetChildren()
      for g, g in r, B, V do
        if g:IsA("Model") then
          if g.Name ~= game.Players.LocalPlayer.Name then
            if g:FindFirstChild("HumanoidRootPart") then
              if g:FindFirstChild("Humanoid") then
                if g.Humanoid.Health > 0 then
                  if (g.HumanoidRootPart.Position - Vector3.new(28718.068359375, 14887.5625, -60.5482177734375)).Magnitude <= 400 then
                    table.insert(y, g.Name)
                  end
                end
              end
            end
          end
        end
      end
      return y
    end
  end
end, [83] = buffer.writei8, [65] = function(y, y, y, y, y, y, y)
  return function()
    return function()
      if not (workspace._WorldOrigin:FindFirstChild("Present")) then
        return
      end
      for y, y in pairs(workspace._WorldOrigin:GetChildren()) do
        if y.Name == "Present" then
          if y:FindFirstChild("Highlight") then
            if y:FindFirstChild("Box") then
              if y.Box:FindFirstChild("ProximityPrompt") then
                return y
              end
            end
          end
        end
      end
    end
  end
end, V = function(y, r, B, V, g, x, d, F, O, s, a)
  if B <= 72 then
    if B <= 70 then
      return 2, V, O, a + 1, d, s
    elseif B <= 71 then
      local e = g - 128
      return 52, (128 * V) + e, O, a + 2, d, s
    else
      local g = y[96](V, a + 1)
      return ((128 <= g) and 77) or 54, V, O, a, d, g
    end
  elseif B <= 73 then
    local g = y[96](V, a + 2)
    return ((g >= 128) and 96) or 15, V, O, a, g, s
  elseif B <= 74 then
    r[x] = F
    return 112, V, O, a, d, s
  else
    return 66, V, 1 + a, a, d, s
  end
end, [55] = coroutine.isyieldable, Uy = function(y, r, B, V, g, x, d, F)
  if B <= 120 then
    if B <= 119 then
      return 35, V, d, x, F, r, 1 + g
    else
      local O = 1 + d
      local s, a, a = y[96](F, O), O + 1, 2 + d
      O = y[96](F, a)
      return ((128 > O) and 128) or 87, s, a, O, F, r, g
    end
  elseif B <= 121 then
    local O = y[96](F, 1 + V)
    return ((128 > O) and 10) or 108, V, d, O, F, r, g
  elseif B <= 122 then
    local B = d + 1
    local O = y[96](g, B)
    return ((128 <= O) and 84) or 33, B, O, x, F, r, g
  else
    local r, B, O = y[39](F, 3), y[20](F, 2), 4733
    if r == 0 then
      return 90, V, d, x, r, B, g
    else
      return 35, V, d, x, r, B, O
    end
  end
end, [11338] = function(y, y, y, y, y, y, y)
  return function(y, r)
    local r = y[1]
    local B = y[2]
    local V = y[3]
    return function()
      local y = ipairs
      for g, x in y(r) do
        while _G.autoDrive and task.wait(0.1) do
          local y = checkboatFind()
          if not y then
            return
          end
          g = B(y, x)
          if (y.PrimaryPart.Position - x).Magnitude < 10 then
            y.PrimaryPart.ThrottleFloat = 0
            y.PrimaryPart.Throttle = 0
            break
          end
          spawn(function()
            y.VehicleSeat.MaxSpeed = Settings["Speed Boat Auto Drive"] or 300
            NoclipBoat(y)
          end)
          if math.abs(g) > 5 then
            V(y, x)
            y.PrimaryPart.ThrottleFloat = 0
            y.PrimaryPart.Throttle = 0
          else
            y.PrimaryPart.ThrottleFloat = 1
            y.PrimaryPart.Throttle = 1
          end
        end
      end
    end
  end
end, [63] = buffer.readu32, [8277] = function(y, y, y, y, y)
  return function(y, r)
    local r = y[1]
    return function(y)
      getgenv().PathAnimationSeabit = y.Humanoid.AnimationPlayed:Connect(function(y)
        if table.find(r, tostring(y.Animation.AnimationId)) then
          getgenv().PosDodgeskill = 0
          if tostring(y.Animation.AnimationId) == "rbxassetid://8708222556" then
            task.wait(0.7)
          else
            task.wait(1.9)
          end
          local r = tick()
          getgenv().PosDodgeskill = 600
          while true do
            task.wait()
            local B = y.IsPlaying
            if if B then (tick() - r) >= 10 else not B then
              break
            end
          end
          getgenv().PosDodgeskill = 0
        end
      end)
    end
  end
end, A = function(y, r, B, V, g, x, d, F, O)
  if B <= 10 then
    local B = y[96](V, 3 + x)
    local y, s, a, e = g - 128, 128 * (d - 128), (r - 128) * 2097152, 16384 * (B % 128)
    return 52, ((((B - (B % 128)) * 2097152) + a) + e) + (y + s), x + 4, F
  else
    local y, r = (F - 128) * 128, O - 128
    local B = y + ((g * 16384) + r)
    return 104, V, 3 + x, B
  end
end, [4474] = function(y, y, y, y)
  return function(y, y)
    return function(y)
      local r, B, V = next, workspace.Map["Simulation Hub"].Pads:GetChildren()
      for g, g in r, B, V do
        if y and (g:GetAttribute("Initiator") == game.Players.LocalPlayer.UserId) then
          return g
        elseif g:GetAttribute("NumPlayersOnPad") == 0 then
          return g
        end
      end
    end
  end
end, Iy = function(y)
  return true, 16, nil, nil, nil, nil, nil, nil, nil, nil, nil, nil
end, [38] = buffer.readu16, [6790] = function(y, y, y, y, y)
  return function(y, r, r)
    local r = y[1]
    local B = y[2]
    local V = y[3]
    local g = y[4]
    local x = y[5]
    return function()
      if game.ReplicatedStorage.Remotes.CommF_:InvokeServer("CyborgTrainer", "Check") == 2 then
        r[5][r[4]].CreateNoti({Title = "Claude Menu", Desc = "Plz Turn Off", ShowTime = 5})
        wait(5)
        return
      end
      if game.PlaceId ~= getgenv().CheckPlaceId2 then
        game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer(unpack({[1] = "TravelDressrosa"}))
        return
      end
      if game.ReplicatedStorage.Remotes.CommF_:InvokeServer("CyborgTrainer", "Check") then
        game.ReplicatedStorage.Remotes.CommF_:InvokeServer("CyborgTrainer", "Buy")
        return
      end
      if if B[5][B[4]] then not B[5][B[4]] else not DetectItemPlr("Core Brain") then
        repeat
          wait(1)
          fireclickdetector(game:GetService("Workspace").Map.CircleIsland.RaidSummon.Button.Main.ClickDetector)
        until (DetectkeyCyborg("{color1_Green}Please supply a {item1} to continue.{color1_/}") or DetectkeyCyborg("{color1_Green}Supply a {item1} to continue.{color1_/}")) or DetectkeyCyborg("{color1_Red}Microchip not found.{color1_/}")
        if DetectkeyCyborg("{color1_Red}Microchip not found.{color1_/}") then
          V[5][V[4]] = false
        elseif DetectkeyCyborg("{color1_Green}Please supply a {item1} to continue.{color1_/}") then
          V[5][V[4]] = true
        elseif DetectkeyCyborg("{color1_Green}Supply a {item1} to continue.{color1_/}") then
          V[5][V[4]] = true
        end
        B[5][B[4]] = true
      end
      if (Settings["Auto Get Fully Cyborg"] and not CheckNameBoss("Order")) and not V[5][V[4]] then
        if DetectItemPlr("Fist of Darkness") then
          wait(1)
          repeat
            wait()
            fireclickdetector(game:GetService("Workspace").Map.CircleIsland.RaidSummon.Button.Main.ClickDetector)
          until not DetectItemPlr("Fist of Darkness")
          wait(0.5)
          ToggleAutoGetFullyCyborg:SetStage(false)
          V[5][V[4]] = true
        else
          if g[5][g[4]] >= 20 then
            if Settings["Auto Get Cyborg Hop Collect Chest"] then
              if not (getgenv().DelayHop) then
                task.delay(5, function()
                  getgenv().DelayHop = true
                  spawn(function()
                    HopLessAll()
                  end)
                  spawn(function()
                    HopServer()
                  end)
                  getgenv().DelayHop = false
                end)
              end
              return
            end
          end
          local y = GetNearestChest()
          if y then
            g[5][g[4]] += 1
            local r
            repeat
              task.wait()
              if (game.Players.LocalPlayer.Character.HumanoidRootPart.Position - y.Position).Magnitude <= 5 then
                if r then
                  if (tick() - r) >= 5 then
                    Instance.new("IntValue", y).Name = "Ignored"
                    wait(0.5)
                  end
                else
                  r = tick()
                end
                local r, B = game, game
                r:GetService("VirtualInputManager"):SendKeyEvent(true, "Space", false, B)
                wait()
                r, B = game, game
                r:GetService("VirtualInputManager"):SendKeyEvent(false, "Space", false, B)
                TweenManager.CancelCurrent()
              else
              end
              toTarget(y.CFrame, true)
            until ((((if y then not y.Parent else not y) or not Settings["Auto Get Cyborg"]) or y:GetAttribute("IsDisabled")) or y:FindFirstChild("Ignored")) or not y:FindFirstChild("TouchInterest")
          else
            local y = PathFindChest()
            if y then
              toTarget(y.Part.CFrame)
              if ((y.Part.Position - x.Character.HumanoidRootPart.Position).Magnitude <= 100) or GetNearestChest() then
                Instance.new("IntValue", y).Name = "Ignored"
              end
            else
              print("delete")
              for y, y in pairs(game:GetService("Workspace")._WorldOrigin.PlayerSpawns.Pirates:GetChildren()) do
                if y:FindFirstChild("Ignored") then
                  y:FindFirstChild("Ignored"):Destroy()
                end
              end
            end
          end
        end
        return
      end
      if V[5][V[4]] then
        if DetectItemPlr("Core Brain") then
          fireclickdetector(game:GetService("Workspace").Map.CircleIsland.RaidSummon.Button.Main.ClickDetector)
          return
        end
        local y = CheckNameBoss("Order")
        if y then
          while true do
            task.wait()
            sizepart(y)
            UsedualFlock()
            ClickM1(y)
            if Settings["Select Weapon"] == "Blox Fruit" then
              toTarget(y.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
            else
              toTarget(y.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
            end
            local r = IsMobAlive(y)
            if if r then not Settings["Auto Get Cyborg"] else not r then
              break
            end
          end
        else
          local y = DetectItemPlr("Microchip")
          if if y then not y else game.Players.LocalPlayer.Data.Fragments.Value >= 1000 then
            BuyChipLaw()
            wait(2)
          elseif DetectItemPlr("Microchip") then
            fireclickdetector(game:GetService("Workspace").Map.CircleIsland.RaidSummon.Button.Main.ClickDetector)
          end
        end
      end
    end
  end
end, [2067] = function(y, y, y, y, y, y)
  return function(y)
    local r = y[1]
    local B = y[2]
    local V = y[3]
    return function()
      if game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer("soulGuitarBuy", true) == "[You already own this item.]" then
        r[5][r[4]].CreateNoti({Title = "Claude Menu", Desc = "[You already own this item.]", ShowTime = 5})
        task.wait(5)
        return
      end
      if B.Data.Fragments.Value < 5000 then
        r[5][r[4]].CreateNoti({Title = "Claude Menu", Desc = "Frag >= 5k", ShowTime = 5})
        wait(5)
        return
      end
      if CheckCountItem("Dark Fragment", 1) then
        if CheckCountItem("Ectoplasm", 250) then
          if CheckCountItem("Bones", 500) then
            game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer("soulGuitarBuy", true)
            game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer("soulGuitarBuy")
            if game.PlaceId == getgenv().CheckPlaceId then
              GuitarPuzzleProgress()
            else
              game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer("TravelZou")
            end
            return
          end
        end
      end
      if CheckCountItem("Dark Fragment", 1) then
        local y, r, g = DetectRequestSoulGuitar()
        if game.PlaceId == r then
          local r = DetectMob(y)
          if r then
            while true do
              task.wait()
              sizepart(r)
              BringMob(r)
              UsedualFlock()
              ClickM1(r)
              if Settings["Select Weapon"] == "Blox Fruit" then
                toTarget(r.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
              else
                toTarget(r.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
              end
              local x = IsMobAlive(r)
              if if x then not Settings["Auto Soul Guitar"] else not x then
                break
              end
            end
          elseif typeof(y) == "table" then
            if #V[5][V[4]] >= #y then
              V[5][V[4]] = {}
              return
            end
            local r = DetectPartSpawnMob(DetectNameTablePart(y))
            if r then
              table.insert(V[5][V[4]], DetectNameTablePart(y))
              while true do
                wait()
                toTarget(r.CFrame * CFrame.new(0, 60, 0))
                local V, x = r.Position, B.Character.HumanoidRootPart
                if (((V - x.Position).Magnitude <= 100) or DetectMob(y)) or not Settings["Auto Soul Guitar"] then
                  break
                end
              end
              wait(1)
            end
          else
            local r = DetectPartSpawnMob(y, true)
            if r then
              Instance.new("IntValue", r).Name = "Ignored"
              while true do
                wait()
                toTarget(r.CFrame * CFrame.new(0, 60, 0))
                local V, x = r.Position, B.Character.HumanoidRootPart
                if (((V - x.Position).Magnitude <= 100) or DetectMob(y)) or not Settings["Auto Soul Guitar"] then
                  break
                end
              end
              wait(1)
            else
              DeleteIgnoredMobSpawn()
            end
          end
        else
          game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer(g)
        end
      elseif game.PlaceId == getgenv().CheckPlaceId2 then
        if CheckNameBoss("Darkbeard") then
          local y = CheckNameBoss("Darkbeard")
          if y then
            while true do
              task.wait()
              sizepart(y)
              if Settings["Select Weapon"] == "Blox Fruit" then
                toTarget(y.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
              else
                toTarget(y.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
              end
              UsedualFlock()
              ClickM1(y)
              local r = IsMobAlive(y)
              if if r then not Settings["Auto Soul Guitar"] else not r then
                break
              end
            end
          end
        elseif B.Character:FindFirstChild("Fist of Darkness") or B.Backpack:FindFirstChild("Fist of Darkness") then
          if (game:GetService("Workspace").Map.DarkbeardArena.Summoner.Detection.Position - B.Character.HumanoidRootPart.Position).Magnitude <= 5 then
            equiptool("Fist of Darkness")
            firetouchinterest(game.Players.LocalPlayer.Character["Fist of Darkness"].Handle, game:GetService("Workspace").Map.DarkbeardArena.Summoner.Detection, 0)
            firetouchinterest(game.Players.LocalPlayer.Character["Fist of Darkness"].Handle, game:GetService("Workspace").Map.DarkbeardArena.Summoner.Detection, 1)
            firetouchinterest(B.Character.HumanoidRootPart, game:GetService("Workspace").Map.DarkbeardArena.Summoner.Detection, 0)
            firetouchinterest(B.Character.HumanoidRootPart, game:GetService("Workspace").Map.DarkbeardArena.Summoner.Detection, 1)
          else
            toTarget(game:GetService("Workspace").Map.DarkbeardArena.Summoner.Detection.CFrame)
          end
        else
          local y = GetNearestChest()
          if y then
            local r
            while true do
              task.wait()
              if (game.Players.LocalPlayer.Character.HumanoidRootPart.Position - y.Position).Magnitude <= 5 then
                if r then
                  if (tick() - r) >= 5 then
                    Instance.new("IntValue", y).Name = "Ignored"
                    wait(0.5)
                  end
                else
                  r = tick()
                end
                local r, V = game, game
                r:GetService("VirtualInputManager"):SendKeyEvent(true, "Space", false, V)
                wait()
                r, V = game, game
                r:GetService("VirtualInputManager"):SendKeyEvent(false, "Space", false, V)
                TweenManager.CancelCurrent()
              else
              end
              toTarget(y.CFrame, true)
              local r = (((if y then not y.Parent else not y) or not Settings["Auto Soul Guitar"]) or B.Character:FindFirstChild("Fist of Darkness")) or B.Backpack:FindFirstChild("Fist of Darkness")
              if ((r or y:GetAttribute("IsDisabled")) or y:FindFirstChild("Ignored")) or not y:FindFirstChild("TouchInterest") then
                break
              end
            end
          else
            local y = PathFindChest()
            if y then
              toTarget(y.Part.CFrame)
              if ((y.Part.Position - B.Character.HumanoidRootPart.Position).Magnitude <= 100) or GetNearestChest() then
                Instance.new("IntValue", y).Name = "Ignored"
              end
            else
              print("delete")
              for y, y in pairs(game:GetService("Workspace")._WorldOrigin.PlayerSpawns.Pirates:GetChildren()) do
                if y:FindFirstChild("Ignored") then
                  y:FindFirstChild("Ignored"):Destroy()
                end
              end
            end
          end
        end
      else
        game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer("TravelDressrosa")
      end
    end
  end
end, [864] = function(y, y, y, y, y)
  return function(y)
    return function()
      local y, r, B, V, g = {}, {}, next, require(game:GetService("ReplicatedStorage").Quests)
      for x, x in B, V, g do
        for B, B in next, x, nil do
          for V, g in next, B.Task, nil do
            if g > 1 then
              table.insert(r, V)
            end
          end
        end
      end
      if game:GetService("Workspace")._WorldOrigin.EnemySpawns:FindFirstChildWhichIsA("Part") then
        for B, B in pairs(game:GetService("Workspace")._WorldOrigin.EnemySpawns:GetChildren()) do
          if not (string.find(B.Name, "Boss")) then
            if y[B.Name] == nil then
              y[B.Name] = false
            end
          end
        end
        if string.find(game:GetService("Workspace")._WorldOrigin.EnemySpawns:GetChildren()[1].Name, "Lv.") then
          for B, B in pairs(getnilinstances()) do
            if table.find(r, tostring(B.Name:gsub(" %pLv. %d+%p", ""))) then
              if y[B.Name] == nil then
                y[B.Name] = false
              end
            end
          end
        else
          for B, B in pairs(getnilinstances()) do
            if table.find(r, B.Name) then
              if y[B.Name] == nil then
                y[B.Name] = false
              end
            end
          end
        end
      end
      return y
    end
  end
end, f = function(y, r, B, V, g, x, d, F, O, s, a, e)
  if d <= 44 then
    if d <= 43 then
      local w = y[96](B, s)
      return ((128 > w) and 93) or 162, O, F, w, s, r, x, a
    else
      local w = (r - 128) + (e * 128)
      return 68, O, 2 + F, V, s, w, x, a
    end
  elseif d <= 45 then
    return 133, O, F, V, 1 + s, r, x, a
  elseif d <= 46 then
    local d = y[96](B, s)
    return ((d >= 128) and 0) or 18, O, F, V, s, r, x, d
  else
    return 102, O[2], F, V, g, r, s, a
  end
end, [78] = table.create, Zy = function(y, r, B, V, g, x, d, F, O, s, a)
  if F <= 17 then
    if F <= 16 then
      return 2, 21, r[5], B, O, x, s, g
    else
      local e, w = a[5][V], a[4]
      local V = e + 1
      e = y[96](w, V)
      return 2, ((e < 128) and 11) or 7, r, B, w, V, e, g
    end
  elseif F <= 18 then
    return 1
  else
    local y = g - 128
    local V = (d * 128) + y
    return 2, 0, r, 2 + B, O, x, s, V
  end
end, vy = function(y, r, B, V, g, x, d, F)
  if B <= 88 then
    local O = y[96](g, r + 3)
    local s, a, e, w = F - 128, 128 * (x - 128), 2097152 * (d - 128), (O % 128) * 16384
    local x = (((O - (O % 128)) * 2097152) + a) + ((w + s) + e)
    return 119, r + 4, x
  elseif B <= 89 then
    local B, x, d = V[4], V[5], V[3]
    local O, s = B + x, x <= 0
    B, x = O >= d, O <= d
    d = (s and B) or (not s and x)
    V[4] = O
    if d then
      return 61, r, O
    else
      return 2, r, F
    end
  else
    local B = y[96](g, r)
    return ((B >= 128) and 49) or 66, r, B
  end
end, W = function(y, r, B, V, g, x, d)
  if d <= 163 then
    local d = y[96](V, x + 2)
    return ((d >= 128) and 166) or 29, V, d, g
  else
    local x = y[96](V, 2 + r)
    if 128 > x then
      return 63, x, B, g
    else
      return 128, V, B, x
    end
  end
end, My = function(y)
  return true, 82, nil, nil, nil, nil, nil, nil, nil, nil, nil, nil, nil
end, [12515] = function(y, r, r, r, r)
  return function(r, B)
    local B = r[1]
    local V = r[2]
    local g = r[3]
    return function(r)
      if not (Settings["Bring Mob"]) then
        return
      end
      if r then
        if B[5][B[4]] ~= r then
          B[5][B[4]] = r
          V[5][V[4]] = r.HumanoidRootPart.CFrame
          DeleteIgnoredMob()
        end
      end
      if DaBringMob then
        delay(0.1, function()
          getgenv().DaBringMob = false
        end)
        return
      end
      local B = {}
      if not (r:FindFirstChild("Ignored")) then
        table.insert(B, r)
      end
      local x, d = pairs, y[60](game:GetService("Workspace").Enemies:GetChildren())
      for F, O in x(y:cy(d)) do
        if O ~= r then
          if O.Name == r.Name then
            if not (O:FindFirstChild("Ignored")) then
              if IsMobAlive(O) then
                if isnetworkowner2(O.HumanoidRootPart) then
                  F = (O.HumanoidRootPart.Position - V[5][V[4]].Position).Magnitude
                  if F <= 200 then
                    if #B < 1 then
                      table.insert(B, O)
                    end
                  end
                end
              end
            end
          end
        end
      end
      if (V[5][V[4]] and ((g.Character.HumanoidRootPart.Position - r.HumanoidRootPart.Position).Magnitude <= 50)) and isnetworkowner2(g.Character.HumanoidRootPart) then
        d = pairs
        for y, y in d(B) do
          sizepart(y)
          y.HumanoidRootPart.CFrame = V[5][V[4]] * CFrame.new(0, math.random(0, 2), math.random(0, 2))
          task.spawn(function()
            local r = y.Humanoid.Health
            task.wait(3.5)
            if y.Humanoid.Health == r then
              if not (y:FindFirstChild("Ignored")) then
                y.HumanoidRootPart.CFrame = y.WorldPivot
                Instance.new("IntValue", y).Name = "Ignored"
                task.wait(0.3)
              end
            end
          end)
          getgenv().DaBringMob = true
        end
      end
    end
  end
end, G1 = function(y, r, B, V)
  local g, x, d, F, O, s, a, e, w, P, b, M = y:J()
  local R, j, N, p, c, X, _, n, A, Z, q, J, m, L = x, d, r, B, V, F, O, s, a, e, w, P, b, M
  while g do
    if R <= 15 then
      if R <= 7 then
        if R <= 3 then
          R, _, n, A, L = y:By(j, Z, L, R, n, A, c, q, X, _)
        else
          R, c, _, n, A = y:dy(q, X, A, _, n, R, c, Z)
        end
      elseif R <= 11 then
        R, p, _, Z = y:ny(c, Z, J, X, p, _, n, A, R, L, q)
      elseif R <= 13 then
        R, n, Z = y:my(n, Z, c, R, j, q)
      else
        R, j, p, n, A, Z, q, J, m = y:Sy(q, J, n, Z, m, A, c, p, j, R)
      end
    elseif R <= 23 then
      if R <= 19 then
        B, x, V, e, d, r, P, s = y:Zy(j, c, p, A, _, Z, R, X, n, N)
        if B == 2 then
          R, j, c, X, _, n, A = x, V, e, d, r, P, s
        elseif B == 1 then
          return N, p
        end
      else
        R, j, c, n, A = y:Hy(n, Z, A, R, q, J, m, c, j)
      end
    elseif R <= 27 then
      R, j, N, p, c, _, n, Z = y:by(R, n, Z, A, j, _, q, c, N, p, X)
    else
      R, c, A, J = y:py(c, Z, J, R, q, A)
    end
  end
end, Sy = function(y, r, B, V, g, x, d, F, O, s, a)
  if a <= 14 then
    local a, e, w, P = (F + O) % 256, y[15](V), F * 16843009, V - (V % 4)
    local y, F = P - 1, 4 + 0
    return 3, {F, 0 - F, y + 0, nil, s}, a, V, 41, 37, e, w, P
  else
    local y, F = (V - 128) * 128, d - 128
    return 27, s, O, y + ((g * 16384) + F), d, g, r, B, x
  end
end, [13015] = function(y, y, y, y, y, y)
  return function(y, r)
    local r = y[1]
    local B = y[2]
    local V = y[3]
    return function()
      local y = ipairs
      for g, x in y(r) do
        while _G.autoDrive and task.wait() do
          local y = checkboatFind()
          if not y then
            return
          end
          g = B(y, x)
          if (y.PrimaryPart.Position - x).Magnitude < 10 then
            y.PrimaryPart.ThrottleFloat = 0
            y.PrimaryPart.Throttle = 0
            break
          end
          spawn(function()
            y.VehicleSeat.MaxSpeed = Settings["Speed Boat Auto Drive"] or 300
            NoclipBoat(y)
          end)
          if math.abs(g) > 5 then
            V(y, x)
            y.PrimaryPart.ThrottleFloat = 0
            y.PrimaryPart.Throttle = 0
          else
            y.PrimaryPart.ThrottleFloat = 1
            y.PrimaryPart.Throttle = 1
          end
        end
      end
    end
  end
end, [11778] = function(y, y, y, y, y)
  return function(y, r, r)
    local r = y[1]
    return function()
      if Settings["Auto Finish Train Quest"] then
        if Settings["Stack Train With Trial Race"] then
          if CheckGoTrain() then
            return
          end
        end
      end
      local y = game.Lighting.ClockTime
      if (((CheckMoon() == "Full Moon") and not ((y > 5) and (y < 12))) or (CheckMoon() == "Next Night")) and Settings["Hop Server [Trial Or Pull Lever]"] then
        if getgenv().TurnOffHOPSVPullAndTrial then
          getgenv().TurnOffHOPSVPullAndTrial:SetStage(false)
        end
        task.wait(3)
      elseif Settings["Hop Server [Trial Or Pull Lever]"] then
        HopServer()
        return
      end
      y = GetTempleOfTime()
      if not y then
        if not (VerifyNearbyTrial()) then
          toTarget(CFrame.new(28282.5703125, 14896.8505859375, 105.1042709350586))
          return
        end
      end
      if ((y and y.FFABorder:FindFirstChild("Forcefield")) and (y.FFABorder.Forcefield.Transparency == 1)) or VerifyNearbyTrial() then
        if game:GetService("Players").LocalPlayer.PlayerGui.Main.TopHUDList.RaidTimer.Visible then
          if VerifyNearbyTrial() then
            if not (getgenv().VerifyTrial) then
              getgenv().VerifyTrial = true
            end
          end
          repeat
            wait()
          until VerifyNearbyTrial() or not game:GetService("Players").LocalPlayer.PlayerGui.Main.TopHUDList.RaidTimer.Visible
          local B = game.Players.LocalPlayer.Data.Race.Value
          if B == "Human" then
            while true do
              task.wait()
              local V = TrialHuman()
              if V then
                while true do
                  task.wait()
                  sizepart(V)
                  if Settings["Select Weapon"] == "Blox Fruit" then
                    toTarget(V.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
                  else
                    toTarget(V.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
                  end
                  ClickM1(V)
                  UsedualFlock()
                  local g = IsMobAlive(V)
                  if (if g then not game:GetService("Players").LocalPlayer.PlayerGui.Main.TopHUDList.RaidTimer.Visible else not g) or ((game.Players.LocalPlayer.Character.HumanoidRootPart.Position - game:GetService("Workspace")._WorldOrigin.Locations["Trial of Strength"].Position).Magnitude > 1000) then
                    break
                  end
                end
              end
              V = game:GetService("Players").LocalPlayer.PlayerGui.Main.TopHUDList.RaidTimer.Visible
              if if V then (game.Players.LocalPlayer.Character.HumanoidRootPart.Position - game:GetService("Workspace")._WorldOrigin.Locations["Trial of Strength"].Position).Magnitude > 1000 else not V then
                break
              end
            end
          elseif B == "Skypiea" then
            while true do
              task.wait()
              if game:GetService("Workspace")._WorldOrigin.Locations["Trial of the King"] then
                if (game.Players.LocalPlayer.Character.HumanoidRootPart.Position - game:GetService("Workspace")._WorldOrigin.Locations["Trial of the King"].CFrame.Position).Magnitude <= 1000 then
                  toTarget(game:GetService("Workspace").Map.SkyTrial.Model.FinishPart.CFrame)
                  task.wait(3)
                end
              end
              local V = game:GetService("Players").LocalPlayer.PlayerGui.Main.TopHUDList.RaidTimer.Visible
              local g = if V then workspace.Map:FindFirstChild("Temple of Time") and (workspace.Map["Temple of Time"].FFABorder.Forcefield.Transparency == 0) else not V
              V = g or (r:DistanceFromCharacter(game:GetService("Workspace").Map.SkyTrial.Model.FinishPart.Position) > 1000)
              if V then
                break
              end
            end
          elseif B == "Fishman" then
            local V = if game:GetService("Workspace")._WorldOrigin.Locations:FindFirstChild("Trial of Water") then game:GetService("Workspace")._WorldOrigin.Locations:FindFirstChild("Trial of Water") else nil
            if V and ((V.Position - r.Character.HumanoidRootPart.Position).Magnitude < 1500) then
              local V = GetSeaBeastTrial()
              while true do
                task.wait()
                if V then
                  local g = V:FindFirstChild("HumanoidRootPart")
                  getgenv().AimPos = CFrame.new(g.Position.X, 40, g.Position.Z)
                  TeleportSeabeast2(V)
                  if r:DistanceFromCharacter(g.Position) < 400 then
                    AutoAllSkill()
                  end
                end
                local g = (((if V then not V.Parent else not V) or (V.Health.Value == 0)) or not game:GetService("Players").LocalPlayer.PlayerGui.Main.TopHUDList.RaidTimer.Visible) or (workspace.Map:FindFirstChild("Temple of Time") and (workspace.Map["Temple of Time"].FFABorder.Forcefield.Transparency == 0))
                local V = g or (r:DistanceFromCharacter(game:GetService("Workspace")._WorldOrigin.Locations:FindFirstChild("Trial of Water").Position) > 1000)
                if V then
                  break
                end
              end
            end
          elseif B == "Mink" then
            while true do
              task.wait()
              if (game.Players.LocalPlayer.Character.HumanoidRootPart.Position - game:GetService("Workspace")._WorldOrigin.Locations["Trial of Speed"].Position).Magnitude <= 1000 then
                toTarget(game:GetService("Workspace").StartPoint.CFrame * CFrame.new(0, 2, 0))
              end
              local V = game:GetService("Players").LocalPlayer.PlayerGui.Main.TopHUDList.RaidTimer.Visible
              local g = if V then r:DistanceFromCharacter(game:GetService("Workspace")._WorldOrigin.Locations:FindFirstChild("Trial of Speed").Position) > 1000 else not V
              if g then
                break
              end
            end
          elseif B == "Ghoul" then
            while true do
              task.wait()
              local V = TrialGhoul()
              if V then
                while true do
                  task.wait()
                  sizepart(V)
                  if Settings["Select Weapon"] == "Blox Fruit" then
                    toTarget(V.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
                  else
                    toTarget(V.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
                  end
                  UsedualFlock()
                  ClickM1(V)
                  local g = IsMobAlive(V)
                  local x = (if g then not game:GetService("Players").LocalPlayer.PlayerGui.Main.TopHUDList.RaidTimer.Visible else not g) or (r:DistanceFromCharacter(game:GetService("Workspace")._WorldOrigin.Locations:FindFirstChild("Trial of Carnage").Position) > 1000)
                  if x then
                    break
                  end
                end
              end
              V = game:GetService("Players").LocalPlayer.PlayerGui.Main.TopHUDList.RaidTimer.Visible
              local g = if V then r:DistanceFromCharacter(game:GetService("Workspace")._WorldOrigin.Locations:FindFirstChild("Trial of Carnage").Position) > 1000 else not V
              if g then
                break
              end
            end
          elseif B == "Cyborg" then
            repeat
              task.wait()
              toTarget(CFrame.new(28282.5703125, 14896.8505859375, 105.1042709350586))
            until not game:GetService("Players").LocalPlayer.PlayerGui.Main.TopHUDList.RaidTimer.Visible
          end
        else
          if not y then
            return
          end
          local B = y[r.Data.Race.Value .. "Corridor"].Door.Door.RightDoor.Union
          if r:DistanceFromCharacter(B.Position) > 8 then
            toTarget(B.CFrame)
          end
          if Settings["Multi Trial"] then
            if CheckMultiTeleDoor() then
              if r:DistanceFromCharacter(B.Position) <= 8 then
                local y, r = game, game
                y:service("VirtualInputManager"):SendKeyEvent(true, "T", false, r)
                task.wait()
                r, y = game, game
                r:service("VirtualInputManager"):SendKeyEvent(false, "T", false, y)
                return
              end
            end
          end
          if Settings["Auto Turn On V3 Near Door"] then
            if CheckMultiPlayerNearDoor() then
              local y, r = game, game
              y:service("VirtualInputManager"):SendKeyEvent(true, "T", false, r)
              task.wait()
              r, B = game, game
              r:service("VirtualInputManager"):SendKeyEvent(false, "T", false, B)
            end
          end
        end
      elseif getgenv().VerifyTrial then
        if not (Settings["Multi Trial"]) then
          if not (Settings["Auto Reset Character"]) then
            Settings["Auto Trial"] = false
            ToggleAutoTrial:SetStage(false)
          end
        end
        getgenv().VerifyTrial = false
      end
    end
  end
end, [12288] = function(y, y, y, y)
  return function()
    return function(y, r)
      local B, V = 1 / 0
      local g = 0
      for x, d in next, y, nil do
        local y = Vector3.new(d.X, 0, d.Z)
        local F = (Vector3.new(r.Position.X, 0, r.Position.Z) - y).Magnitude
        if B > F then
          B, V, g = F, d, x
        else
        end
      end
      return V, g
    end
  end
end, [15086] = function(y, y, y, y, y, y)
  return function(y, y)
    return function()
      if game:GetService("Workspace")._WorldOrigin.Locations:FindFirstChild("Trial of Carnage") then
        if (game.Players.LocalPlayer.Character.HumanoidRootPart.Position - game:GetService("Workspace")._WorldOrigin.Locations["Trial of Carnage"].Position).Magnitude <= 1000 then
          for y, y in pairs(game.Workspace.Enemies:GetChildren()) do
            if IsMobAlive(y) then
              if (y.HumanoidRootPart.Position - game:GetService("Workspace")._WorldOrigin.Locations["Trial of Carnage"].Position).Magnitude <= 1000 then
                return y
              end
            end
          end
        end
      end
    end
  end
end, Oy = function(y, r, B, V, g, x, d, F, O)
  if V <= 15 then
    if V <= 14 then
      local s, a, e, e, w = 1 + r, (68 + O) % 256, 0, y[88], y.O1
      local P = y[63](x, 0 + s)
      e(w, 0, (y[94](y.D1[a], P, 1145324612)))
      w = y.M1[a]
      return 104, y[41](y.O1, B), r
    else
      local B = y[96](F, 3)
      local x, F, s, a, e = g - 128, (r - 128) * 128, 2097152 * (O - 128), (B % 128) * 16384, (B - (B % 128)) * 2097152
      return 60, (((a + F) + x) + e) + s, 4
    end
  elseif V <= 16 then
    return 149, 1 + g, r
  elseif V <= 17 then
    return 104, y:G1(g, O, 116), r
  else
    return ((d > 168) and 56) or 72, g, r
  end
end, [10797] = function(y, y, y, y, y, y)
  return function(y)
    local r = y[1]
    local B = y[2]
    local V = y[3]
    return function()
      if game.PlaceId ~= getgenv().CheckPlaceId2 then
        game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer(unpack({[1] = "TravelDressrosa"}))
        return
      end
      if ((game:GetService("Players").LocalPlayer.Data.Race.Value == "Ghoul") or (game.ReplicatedStorage.Remotes.CommF_:InvokeServer("Ectoplasm", "BuyCheck", 4, true) == 2)) or (game.ReplicatedStorage.Remotes.CommF_:InvokeServer("Ectoplasm", "Change", 4, true) == 1) then
        r[5][r[4]].CreateNoti({Title = "Claude Menu", Desc = "Plz Turn Off", ShowTime = 5})
        wait(5)
        return
      end
      if not (CheckCountItem("Ectoplasm", 100)) then
        local y = {"Ship Deckhand", "Ship Steward", "Ship Officer", "Ship Engineer"}
        local g = DetectMob(y)
        if g then
          while true do
            task.wait()
            sizepart(g)
            BringMob(g)
            UsedualFlock()
            ClickM1(g)
            if Settings["Select Weapon"] == "Blox Fruit" then
              toTarget(g.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
            else
              toTarget(g.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
            end
            local x = IsMobAlive(g)
            if if x then not Settings["Auto Get Ghoul"] else not x then
              break
            end
          end
        elseif typeof(y) == "table" then
          if #B[5][B[4]] >= #y then
            B[5][B[4]] = {}
            return
          end
          local g = DetectPartSpawnMob(DetectNameTablePart(y))
          if g then
            table.insert(B[5][B[4]], DetectNameTablePart(y))
            while true do
              wait()
              toTarget(g.CFrame * CFrame.new(0, 60, 0))
              local B, x = g.Position, V.Character.HumanoidRootPart
              if (((B - x.Position).Magnitude <= 100) or DetectMob(y)) or not Settings["Auto Get Ghoul"] then
                break
              end
            end
            wait(1)
          end
        else
          local B = DetectPartSpawnMob(y, true)
          if B then
            Instance.new("IntValue", B).Name = "Ignored"
            while true do
              wait()
              toTarget(B.CFrame * CFrame.new(0, 60, 0))
              local g, x = B.Position, V.Character.HumanoidRootPart
              if (((g - x.Position).Magnitude <= 100) or DetectMob(y)) or not Settings["Auto Get Ghoul"] then
                break
              end
            end
            wait(1)
          else
            DeleteIgnoredMobSpawn()
          end
        end
        return
      end
      if DetectItemPlr("Hellfire Torch") then
        if (CFrame.new(918.615234, 122.202454, 33454.3789, -0.999998808, 0, 0.00172644004, 0, 1, 0, -0.00172644004, 0, -0.999998808).Position - V.Character.HumanoidRootPart.Position).Magnitude <= 8 then
          game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer(unpack({[1] = "Ectoplasm", [2] = "BuyCheck", [3] = 4}))
          v352 = game.ReplicatedStorage.Remotes.CommF_:InvokeServer("Ectoplasm", "Buy", 4)
        else
          toTarget(CFrame.new(918.615234, 122.202454, 33454.3789, -0.999998808, 0, 0.00172644004, 0, 1, 0, -0.00172644004, 0, -0.999998808))
        end
      else
        local y = CheckNameBoss("Cursed Captain")
        if y then
          while true do
            task.wait()
            sizepart(y)
            UsedualFlock()
            ClickM1(y)
            if Settings["Select Weapon"] == "Blox Fruit" then
              toTarget(y.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
            else
              toTarget(y.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
            end
            local B = IsMobAlive(y)
            if if B then not Settings["Auto Get Ghoul"] else not B then
              break
            end
          end
          wait(5)
        else
          if Settings["Hop Server Get Ghoul"] then
            SpecialHop("Cursed Captain")
          end
          r[5][r[4]].CreateNoti({Title = "Claude Menu", Desc = "Wating Boss Spawn", ShowTime = 5})
          wait(5)
        end
      end
    end
  end
end, [2481] = function(y, y, y, y)
  return function()
    return function()
      local y, r, B = next, game.Workspace.Characters:GetChildren()
      local V = 0
      for g, x in y, r, B do
        g = GetOtherPlayerRaces()[x.Name]
        V = if g then if DetectNameAbility(x.HumanoidRootPart) then if (x.HumanoidRootPart.Position - game:GetService("Workspace").Map["Temple of Time"][g .. "Corridor"].Door.Door.RightDoor.Union.Position).Magnitude < 100 then V + 1 else V else V else V
      end
      if V >= 2 then
        return true
      end
    end
  end
end, a = function(y, r, B, V, g, x, d, F, O, s)
  if r <= 93 then
    if r <= 92 then
      local a = y[96](x, 2 + d)
      if 128 <= a then
        return 10, x, g, d, s, a
      else
        return 6, a, g, d, s, B
      end
    else
      return 167, x, g, d + 1, s, B
    end
  elseif r <= 94 then
    local a = g - 128
    return 167, x, (O * 128) + a, 2 + d, s, B
  elseif r <= 95 then
    return ((0 == g) and 150) or 157, x, g, d, s, B
  else
    local r = y[96](x, d + 3)
    local y, O, a, e = s - 128, 128 * (V - 128), 2097152 * (F - 128), (r % 128) * 16384
    local V = ((2097152 * (r - (r % 128))) + y) + ((O + e) + a)
    return 76, x, g, 4 + d, V, B
  end
end, s = function(y, r, B, V, g, x, d, F, O, s, a, e, w)
  if e <= 159 then
    if e <= 157 then
      return 1
    elseif e <= 158 then
      local P = y[96](x, a + 3)
      local b, M, R, j, N = g - 128, 128 * (O - 128), 2097152 * (r - 128), (P % 128) * 16384, P % 128
      local r = 2097152 * (P - N)
      N = (R + (b + M)) + (j + r)
      return 2, 27, B, 4 + a, V, d, s, F, N
    else
      local r = d - 128
      local O = (128 * w) + r
      return 2, 61, B, a + 2, V, O, s, F, g
    end
  elseif e <= 160 then
    return 2, 27, B, 1 + a, V, d, s, F, g
  elseif e <= 161 then
    local r, O, e = y[63](x, a), a + 4, 1 + 0
    local w = 1 - e
    return 2, 120, {r + 0, w, nil, e, B}, O, V, d, 1, {}, g
  else
    local r = y[96](x, 1 + a)
    return 2, ((128 > r) and 94) or 163, B, a, r, d, s, F, g
  end
end, [11] = function(y, y, y, y, y, y)
  return function(y, y)
    return function(y)
      local r = {}
      for B, B in pairs(game:GetService("Workspace"):WaitForChild("Enemies"):GetChildren()) do
        table.insert(r, B)
      end
      if y then
        for y, y in pairs(game:GetService("Workspace"):WaitForChild("Characters"):GetChildren()) do
          table.insert(r, y)
        end
      end
      return r
    end
  end
end, [759] = function(y, y, y, y, y, y)
  return function(y, r, r, r)
    local r = y[1]
    return function()
      if game.ReplicatedStorage.Remotes.CommF_:InvokeServer("EliteHunter", "Progress") < 30 then
        local y = DetectEliteHunter()
        if string.find(GetQuestText(), y.Name, 1, true) then
          while true do
            task.wait()
            sizepart(y)
            if Settings["Select Weapon"] == "Blox Fruit" then
              toTarget(y.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
            else
              toTarget(y.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
            end
            UsedualFlock()
            ClickM1(y)
            local B = IsMobAlive(y)
            if if B then not Settings["Auto Yama"] else not B then
              break
            end
          end
        else
          game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer("AbandonQuest")
          game:GetService("ReplicatedStorage").Remotes.CommF_:InvokeServer("EliteHunter")
        end
      else
        local y = game.Workspace.Map:FindFirstChild("Waterfall")
        if if y then not game.Workspace.Map.Waterfall:FindFirstChild("SealedKatana") else not y then
          toTarget((CFrame.new(5251.900390625, 17.18115234375, 453.6025390625)))
          return
        end
        if (game.Workspace.Map.Waterfall.SealedKatana.WorldPivot.Position - r.Character.HumanoidRootPart.Position).Magnitude > 50 then
          toTarget(game.Workspace.Map.Waterfall.SealedKatana.WorldPivot)
        elseif game.Workspace.Enemies:FindFirstChild("Ghost") then
          y = DetectMob("Ghost")
          if y then
            while true do
              task.wait()
              sizepart(y)
              BringMob(y)
              UsedualFlock()
              ClickM1(y)
              if Settings["Select Weapon"] == "Blox Fruit" then
                toTarget(y.HumanoidRootPart.CFrame * CFrame.new(-7, getgenv().YPosFruit or 20, 0))
              else
                toTarget(y.HumanoidRootPart.CFrame * CFrame.new(7, 20, 0))
              end
              local r = IsMobAlive(y)
              if if r then not Settings["Auto Yama"] else not r then
                break
              end
            end
          end
        else
          fireclickdetector(workspace.Map.Waterfall.SealedKatana.Hitbox.ClickDetector)
        end
      end
    end
  end
end, [57] = string.sub, [7] = type, [8983] = function(y, r, B, V, g, x, d, F, O, s, a, e, e, e, w, P)
  local b, M, R, j, N, p, c, X, _, n, A, Z, q, J, m, L, z, f, G = y[78], y[20], y[85], y.H1, y[39], y[73], y[109], y[94], y[96], y[88], y[63], y[84], y[60], y[91], y[79], y[48], y[90], y.b1, y[59]
  return function(T, E)
    local E, I, k, t, l, S, U, h, Q, H, v, Y, o, C, D, K, u, W, y1 = b, M, R, j, N, p, c, X, _, n, A, Z, q, J, m, L, z, f, G
    return function(...)
      local b, M, R, j, N, p, c, X, _, n, A, Z, q, J, m, L
      local z, f, G = s[1], s[2], E(g)
      local g, s
      if a == 218 then
        g, s = O, a
        while true do
          local r1 = e[g]
          if r1 < 90 then
            if r1 < 45 then
              if r1 < 22 then
                if r1 >= 11 then
                  if r1 >= 16 then
                    if r1 < 19 then
                      if r1 < 17 then
                        A += _
                        N = if _ <= 0 then A >= q else A <= q
                        if N then
                          G[d[g]] = A
                          g = B[g]
                        else
                          g = x[g]
                        end
                      else
                        if r1 == 18 then
                          N = B[g]
                          G[N], G[N + 1] = x[g], d[g]
                        else
                          G[x[g]] = G[d[g]] / B[g]
                        end
                      end
                    else
                      if r1 < 20 then
                        N = T[x[g]]
                        G[B[g]] = N[5][N[4]][G[d[g]]]
                      else
                        if r1 ~= 21 then
                          N = B[g]
                          G[N], G[N + 1] = d[g], G[x[g]]
                        else
                          N = x[g]
                          Z, M, c, X = G[N], G[N + 1], G[N + 2], G[N + 3]
                          G[N] = Z(M, c, X)
                        end
                      end
                    end
                  else
                    if r1 >= 13 then
                      if r1 >= 14 then
                        if r1 ~= 15 then
                          G[x[g]] = I(G[d[g]], B[g])
                        else
                          g = if G[x[g]] then B[g] else d[g]
                        end
                      else
                        A, q, _, b = p[6], p[9], p[8], p[5]
                        p = p[7]
                      end
                    else
                      if r1 ~= 12 then
                        N, Z = B[g], x[g]
                        M = {n = (Z - N) + 1}
                        k(G, N, Z, 1, M)
                        G[d[g]] = M
                      else
                        N = x[g]
                        G[N], G[N + 1] = r[g], G[B[g]]
                      end
                    end
                  end
                else
                  if r1 < 5 then
                    if r1 >= 2 then
                      if r1 >= 3 then
                        if r1 == 4 then
                          G[x[g]] = G[B[g]] % d[g]
                        else
                          g = if G[B[g]] <= G[x[g]] then g else d[g]
                        end
                      else
                        N = B[g]
                        G[N], G[N + 1] = G[x[g]], r[g]
                      end
                    else
                      if r1 == 1 then
                        G[x[g]] = G[B[g]]
                      else
                        g = if G[x[g]] then B[g] else d[g]
                      end
                    end
                  else
                    if r1 < 8 then
                      if r1 >= 6 then
                        if r1 ~= 7 then
                          G[d[g]] = G[x[g]] <= B[g]
                        else
                          G[B[g]] = t[V[g]]
                        end
                      else
                        local B1, V1, g1 = d[g], B[g], V[g]
                        local x1, d1 = l(V1, 4294967295), l(g1, 4294967295)
                        local F1, O1, s1, a1 = l(x1, 65535), I(x1, 16), l(d1, 65535), I(d1, 16)
                        g1 = l((F1 * s1) + S(l((F1 * a1) + (O1 * s1), 65535), 16), 4294967295)
                        V1 = nil
                        repeat
                          F1 = g1 % 4294967296
                          if F1 ~= F1 then
                            V1 = 0
                            break
                          end
                          V1 = F1 - (F1 % 1)
                        until true
                        G[B1] = V1
                      end
                    elseif r1 < 9 then
                      if J then
                        for B1 in U, J, nil do
                          local V1 = J[B1]
                          if V1 then
                            V1[5] = V1
                            V1[6] = G[B1]
                            V1[4] = 6
                            J[B1] = nil
                          end
                        end
                      end
                      if R then
                        for B1, V1 in U, R, nil do
                          local g1 = V1[6]
                          if R then
                            V1 = R[B1]
                            if V1 then
                              local x1 = E(g1)
                              k(G, B1, (B1 + g1) - 1, 1, x1)
                              V1[5] = x1
                              V1[4] = 1
                              R[B1] = nil
                            end
                          end
                        end
                      end
                      return G[B[g]]
                    elseif r1 == 10 then
                      G[d[g]] = G[B[g]] % G[x[g]]
                    else
                      G[x[g]] = G[d[g]][P[g]]
                    end
                  end
                end
              else
                if r1 < 33 then
                  if r1 < 27 then
                    if r1 < 24 then
                      if r1 ~= 23 then
                        local B1, V1, g1 = x[g], G[d[g]], B[g]
                        local x1, d1 = l(V1, 4294967295), l(g1, 4294967295)
                        local F1, O1, s1, a1 = l(x1, 65535), I(x1, 16), l(d1, 65535), I(d1, 16)
                        g1 = l((F1 * s1) + S(l((F1 * a1) + (O1 * s1), 65535), 16), 4294967295)
                        V1 = nil
                        repeat
                          a1 = g1 % 4294967296
                          if a1 ~= a1 then
                            V1 = 0
                            break
                          end
                          V1 = a1 - (a1 % 1)
                        until true
                        G[B1] = V1
                      else
                        N = B[g]
                        G[N], G[N + 1] = r[g], V[g]
                      end
                    else
                      if r1 >= 25 then
                        if r1 ~= 26 then
                          if J then
                            for B1 in U, J, nil do
                              local V1 = J[B1]
                              if V1 then
                                V1[5] = V1
                                V1[6] = G[B1]
                                V1[4] = 6
                                J[B1] = nil
                              end
                            end
                          end
                          if R then
                            for B1, V1 in U, R, nil do
                              local g1 = V1[6]
                              if R then
                                V1 = R[B1]
                                if V1 then
                                  local x1, d1 = (B1 + g1) - 1, E(g1)
                                  k(G, B1, x1, 1, d1)
                                  V1[5] = d1
                                  V1[4] = 1
                                  R[B1] = nil
                                end
                              end
                            end
                          end
                          return P[g]
                        else
                          G[B[g]] = G[d[g]] == V[g]
                        end
                      else
                        G[B[g]](r[g], V[g])
                      end
                    end
                  else
                    if r1 >= 30 then
                      if r1 >= 31 then
                        if r1 ~= 32 then
                          t[V[g]][G[d[g]]] = G[B[g]]
                        else
                          if J then
                            for B1 in U, J, nil do
                              local V1 = J[B1]
                              if V1 then
                                V1[5] = V1
                                V1[6] = G[B1]
                                V1[4] = 6
                                J[B1] = nil
                              end
                            end
                          end
                          if R then
                            for B1, V1 in U, R, nil do
                              local g1 = V1[6]
                              if R then
                                V1 = R[B1]
                                if V1 then
                                  local x1 = E(g1)
                                  k(G, B1, (B1 + g1) - 1, 1, x1)
                                  V1[5] = x1
                                  V1[4] = 1
                                  R[B1] = nil
                                end
                              end
                            end
                          end
                          return G[B[g]](G[d[g]])
                        end
                      else
                        G[B[g]] = G[x[g]] > d[g]
                      end
                    elseif r1 < 28 then
                      G[d[g]] = G[B[g]] - x[g]
                    elseif r1 ~= 29 then
                      G[B[g]] = l(G[d[g]], x[g])
                    else
                      G[d[g]] = T[B[g]][V[g]]
                    end
                  end
                else
                  if r1 < 39 then
                    if r1 >= 36 then
                      if r1 >= 37 then
                        if r1 ~= 38 then
                          if J then
                            for B1 in U, J, nil do
                              local V1 = J[B1]
                              if V1 then
                                V1[5] = V1
                                V1[6] = G[B1]
                                V1[4] = 6
                                J[B1] = nil
                              end
                            end
                          end
                          if R then
                            for B1, V1 in U, R, nil do
                              local g1 = V1[6]
                              if R then
                                V1 = R[B1]
                                if V1 then
                                  local x1 = E(g1)
                                  k(G, B1, (B1 + g1) - 1, 1, x1)
                                  V1[5] = x1
                                  V1[4] = 1
                                  R[B1] = nil
                                end
                              end
                            end
                          end
                          return G[x[g]]()
                        else
                          g = if x[g] < G[d[g]] then g else B[g]
                        end
                      else
                        z = G[d[g]]
                      end
                    else
                      if r1 < 34 then
                        G[B[g]] = S(G[x[g]], d[g])
                      elseif r1 ~= 35 then
                        G[B[g]] = #G[x[g]]
                      else
                        local B1, V1, g1 = x[g], h(B[g], (l(h(z, (l(I(z, 29), 7))), 536870911))), w[5]
                        local x1 = h(g1[B1], 504006457)
                        g1[B1] = x1
                        B1, g1 = w[4], x1 + 1
                        x1 = Q(B1, g1)
                        local d1, F1
                        if x1 < 128 then
                          d1, F1 = x1, g1 + 1
                        else
                          local O1 = Q(B1, g1 + 1)
                          if O1 < 128 then
                            d1, F1 = (x1 - 128) + (O1 * 128), g1 + 2
                          else
                            local s1 = Q(B1, g1 + 2)
                            if s1 < 128 then
                              d1, F1 = (((x1 - 128) * 128) + (O1 - 128)) + (s1 * 16384), g1 + 3
                            else
                              local a1 = Q(B1, g1 + 3)
                              d1, F1 = ((((x1 - 128) + ((O1 - 128) * 128)) + ((s1 - 128) * 2097152)) + ((a1 % 128) * 16384)) + ((a1 - (a1 % 128)) * 2097152), g1 + 4
                            end
                          end
                        end
                        x1, g1 = V1 * 16843009, F1 + d1
                        local O1 = g1 - (d1 % 4)
                        for d1 = F1, O1 - 1, 4 do
                          H(B1, d1, (h(v(B1, d1), x1)))
                        end
                        for x1 = O1, g1 - 1, 1 do
                          Y(B1, x1, (h(Q(B1, x1), V1)))
                        end
                        x[g] = 161
                        B[g] = 43
                        d[g] = 224
                        e[g] = 86
                      end
                    end
                  else
                    if r1 >= 42 then
                      if r1 < 43 then
                        N = B[g]
                        local B1, V1, g1 = A()
                        if B1 then
                          G[N] = V1
                          G[N + 1] = g1
                          g = d[g]
                        else
                          g = x[g]
                        end
                        Z, M, c = B1, V1, g1
                      else
                        if r1 == 44 then
                          G[x[g]] = d[g]
                        else
                          G[d[g]] = h(G[x[g]], P[g])
                        end
                      end
                    else
                      if r1 >= 40 then
                        if r1 == 41 then
                          G[d[g]], G[x[g]] = G[B[g]]()
                        else
                          G[x[g]] = G[d[g]] + P[g]
                        end
                      else
                        G[B[g]] = G[d[g]] ~= V[g]
                      end
                    end
                  end
                end
              end
            else
              if r1 < 67 then
                if r1 >= 56 then
                  if r1 < 61 then
                    if r1 >= 58 then
                      if r1 >= 59 then
                        if r1 == 60 then
                          G[d[g]] = G[B[g]] * V[g]
                        else
                          g = if G[B[g]] < G[x[g]] then g else d[g]
                        end
                      else
                        G[x[g]] = P[g] - G[d[g]]
                      end
                    else
                      local B1 = g
                      if r1 == 57 then
                        s = B[B1]
                        g = x[B1] + 1
                        break
                      else
                        G[d[B1]] = V[B1] .. G[B[B1]]
                      end
                      g = B1
                    end
                  else
                    if r1 >= 64 then
                      if r1 >= 65 then
                        if r1 ~= 66 then
                          g = if G[d[g]] <= V[g] then g else B[g]
                        else
                          local B1, V1, g1 = x[g], B[g], w[5]
                          local x1 = h(g1[B1], 504006457)
                          g1[B1] = x1
                          B1, g1 = w[4], x1 + 1
                          x1 = Q(B1, g1)
                          local d1, F1
                          if x1 < 128 then
                            d1, F1 = x1, g1 + 1
                          else
                            local O1 = Q(B1, g1 + 1)
                            if O1 < 128 then
                              d1, F1 = (x1 - 128) + (O1 * 128), g1 + 2
                            else
                              local s1 = Q(B1, g1 + 2)
                              if s1 < 128 then
                                d1, F1 = (((x1 - 128) * 128) + (O1 - 128)) + (s1 * 16384), g1 + 3
                              else
                                local a1 = Q(B1, g1 + 3)
                                d1, F1 = ((((x1 - 128) + ((O1 - 128) * 128)) + ((s1 - 128) * 2097152)) + ((a1 % 128) * 16384)) + ((a1 - (a1 % 128)) * 2097152), g1 + 4
                              end
                            end
                          end
                          g1, x1 = V1 * 16843009, F1 + d1
                          local O1 = x1 - (d1 % 4)
                          for d1 = F1, O1 - 1, 4 do
                            H(B1, d1, (h(v(B1, d1), g1)))
                          end
                          for g1 = O1, x1 - 1, 1 do
                            Y(B1, g1, (h(Q(B1, g1), V1)))
                          end
                          x[g] = 45
                          B[g] = 168
                          d[g] = 71
                          e[g] = 86
                        end
                      else
                        if J then
                          for B1 in U, J, nil do
                            local V1 = J[B1]
                            if V1 then
                              V1[5] = V1
                              V1[6] = G[B1]
                              V1[4] = 6
                              J[B1] = nil
                            end
                          end
                        end
                        if R then
                          for B1, V1 in U, R, nil do
                            local g1 = V1[6]
                            if R then
                              V1 = R[B1]
                              if V1 then
                                local x1 = E(g1)
                                k(G, B1, (B1 + g1) - 1, 1, x1)
                                V1[5] = x1
                                V1[4] = 1
                                R[B1] = nil
                              end
                            end
                          end
                        end
                        return G[x[g]], P[g]
                      end
                    else
                      if r1 >= 62 then
                        if r1 ~= 63 then
                          N, Z, M = B[g], d[g], x[g]
                          c, X = G[N], N + Z
                          m = G[X]
                          k(G, N + 1, X - 1, M + 1, c)
                          k(m, 1, m.n, M + Z, c)
                        else
                          G[x[g]] = o(G[d[g]](C(G[B[g]], 1, G[B[g]].n)))
                        end
                      else
                        G[d[g]] = B[g] * G[x[g]]
                      end
                    end
                  end
                else
                  if r1 < 50 then
                    if r1 < 47 then
                      if r1 == 46 then
                        local B1, V1, g1 = d[g], G[B[g]]
                        repeat
                          local x1 = V1 % 4294967296
                          if x1 ~= x1 then
                            g1 = 0
                            break
                          end
                          g1 = x1 - (x1 % 1)
                        until true
                        G[B1] = g1
                      else
                        G[d[g]] = G[x[g]](G[B[g]])
                      end
                    else
                      if r1 >= 48 then
                        if r1 == 49 then
                          G[d[g]](C(G[x[g]], 1, G[x[g]].n))
                        else
                          G[x[g]] = G[B[g]] / G[d[g]]
                        end
                      else
                        local B1
                        local V1 = r[g]
                        if V1 then
                          local g1 = #V1 / 3
                          if g1 > 0 then
                            B1 = {}
                            local x1, d1 = J, R
                            for F1 = 1, g1, 1 do
                              local g1 = (F1 - 1) * 3
                              local O1, s1 = V1[g1 + 3], V1[g1 + 2]
                              if O1 == 3 then
                                x1 = x1 or {}
                                local a1 = x1[s1]
                                if a1 then
                                else
                                  a1 = {[4] = s1, [5] = G}
                                  x1[s1] = a1
                                end
                                B1[F1] = a1
                              else
                                if O1 == 2 then
                                  B1[F1] = G[s1]
                                else
                                  if O1 == 1 then
                                    B1[F1] = T[s1]
                                  else
                                    if O1 == 0 then
                                      d1 = d1 or {}
                                      local O1 = d1[s1]
                                      if O1 then
                                      else
                                        O1 = {[6] = V1[g1 + 1], [5] = G, [4] = s1}
                                        d1[s1] = O1
                                      end
                                      B1[F1] = O1
                                    else
                                    end
                                  end
                                end
                              end
                            end
                            J, R = x1, d1
                          else
                          end
                        else
                        end
                        G[B[g]] = V[g](B1)
                        N = B1
                      end
                    end
                  else
                    if r1 >= 53 then
                      if r1 < 54 then
                        N, Z = d[g], G[B[g]]
                        G[N + 1] = Z
                        G[N] = Z[V[g]]
                        G[x[g + 1]] = G[B[g + 1]]
                        G[x[g + 2]] = P[g + 2]
                        G[x[g + 3]] = G[B[g + 3]]
                        g = g + 3
                      else
                        if r1 ~= 55 then
                          N = T[x[g]]
                          G[d[g]] = N[5][N[4]][P[g]]
                        else
                          Z, N = x[g], d[g] + 1
                          for B1 = 1, B[g], 1 do
                            Z = l(h(Z, (S(Z, 13))), 536870911)
                            Z = h(Z, (I(Z, 13)))
                            Z = l(h(Z, (S(Z, 14))), 536870911)
                            x[N] = h(x[N], (l(I(Z, 0), 127)))
                            B[N] = h(B[N], (l(I(Z, 7), 127)))
                            d[N] = h(d[N], (l(I(Z, 14), 127)))
                            e[N] = h(e[N], (l(I(Z, 21), 127)))
                            N = N + 1
                          end
                          e[g] = 86
                        end
                      end
                    else
                      if r1 < 51 then
                        N, Z, M = B[g], {...}, x[g]
                        k(Z, 1, N - 1, M, G)
                        G[(M + N) - 1] = o(D(N, ...))
                      else
                        if r1 == 52 then
                          G[d[g]][G[B[g]]] = G[x[g]]
                        else
                          N = B[g]
                          G[N], G[N + 1] = V[g], d[g]
                        end
                      end
                    end
                  end
                end
              else
                if r1 >= 78 then
                  if r1 < 84 then
                    if r1 < 81 then
                      if r1 >= 79 then
                        if r1 == 80 then
                          if J then
                            for D in U, J, nil do
                              local B1 = J[D]
                              if B1 then
                                B1[5] = B1
                                B1[6] = G[D]
                                B1[4] = 6
                                J[D] = nil
                              end
                            end
                          end
                          if R then
                            for D, B1 in U, R, nil do
                              local V1 = B1[6]
                              if R then
                                B1 = R[D]
                                if B1 then
                                  local g1, x1 = (D + V1) - 1, E(V1)
                                  k(G, D, g1, 1, x1)
                                  B1[5] = x1
                                  B1[4] = 1
                                  R[D] = nil
                                end
                              end
                            end
                          end
                          return G[x[g]](G[B[g]], r[g])
                        else
                          if J then
                            for D in U, J, nil do
                              local B1 = J[D]
                              if B1 then
                                B1[5] = B1
                                B1[6] = G[D]
                                B1[4] = 6
                                J[D] = nil
                              end
                            end
                          end
                          if R then
                            for D, B1 in U, R, nil do
                              local V1 = B1[6]
                              if R then
                                B1 = R[D]
                                if B1 then
                                  local g1, x1 = (D + V1) - 1, E(V1)
                                  k(G, D, g1, 1, x1)
                                  B1[5] = x1
                                  B1[4] = 1
                                  R[D] = nil
                                end
                              end
                            end
                          end
                          return G[x[g]](G[B[g]], G[d[g]])
                        end
                      else
                        G[B[g]] = G[d[g]]()
                      end
                    else
                      if r1 >= 82 then
                        if r1 ~= 83 then
                          G[d[g]] = h(G[B[g]], x[g])
                        else
                          g = B[g]
                        end
                      else
                        G[x[g]] = G[B[g]]
                        G[x[g + 1]] = P[g + 1]
                        G[x[g + 2]] = G[B[g + 2]]
                        N = x[g + 3]
                        Z, M, c = G[N], G[N + 1], G[N + 2]
                        G[N] = Z(M, c)
                        g = g + 3
                      end
                    end
                  else
                    if r1 < 87 then
                      if r1 >= 85 then
                        if r1 ~= 86 then
                          G[x[g]] = G[d[g]](P[g])
                        end
                      else
                        G[d[g]] = not G[x[g]]
                      end
                    elseif r1 < 88 then
                      G[x[g]](r[g], C(G[B[g]], 1, G[B[g]].n))
                    elseif r1 ~= 89 then
                      G[x[g]] = G[B[g]] .. r[g]
                    else
                      G[d[g]] = h(P[g], V[g])
                    end
                  end
                else
                  if r1 < 72 then
                    if r1 < 69 then
                      if r1 == 68 then
                        G[d[g]] = G[B[g]] >= x[g]
                      else
                        G[B[g]] = l(G[x[g]], r[g])
                      end
                    else
                      if r1 < 70 then
                        G[x[g]][r[g]] = B[g]
                      else
                        if r1 == 71 then
                          G[x[g]] = G[B[g]] * d[g]
                        else
                          N, Z, M = x[g], d[g], B[g]
                          c, X, m = (N + M) - 1, N + Z, o(G[N](C(G, N + 1, N + Z)))
                          k(m, 1, M, N, G)
                        end
                      end
                    end
                  else
                    if r1 >= 75 then
                      if r1 < 76 then
                        G[B[g]] = G[x[g]][G[d[g]]]
                      elseif r1 ~= 77 then
                        local D, B1, V1 = x[g], G[B[g]], G[d[g]]
                        local g1, x1 = l(B1, 4294967295), l(V1, 4294967295)
                        local B1, d1, F1, O1 = l(g1, 65535), I(g1, 16), l(x1, 65535), I(x1, 16)
                        V1 = l((B1 * F1) + S(l((B1 * O1) + (d1 * F1), 65535), 16), 4294967295)
                        O1 = nil
                        repeat
                          B1 = V1 % 4294967296
                          if B1 ~= B1 then
                            O1 = 0
                            break
                          end
                          O1 = B1 - (B1 % 1)
                        until true
                        G[D] = O1
                      else
                        G[x[g]] = K(G[d[g]], G[B[g]])
                      end
                    elseif r1 < 73 then
                      G[x[g]] = K(G[B[g]], r[g])
                    elseif r1 ~= 74 then
                      if J then
                        for D in U, J, nil do
                          local B1 = J[D]
                          if B1 then
                            B1[5] = B1
                            B1[6] = G[D]
                            B1[4] = 6
                            J[D] = nil
                          end
                        end
                      end
                      if R then
                        for D, B1 in U, R, nil do
                          local V1 = B1[6]
                          if R then
                            B1 = R[D]
                            if B1 then
                              local g1 = E(V1)
                              k(G, D, (D + V1) - 1, 1, g1)
                              B1[5] = g1
                              B1[4] = 1
                              R[D] = nil
                            end
                          end
                        end
                      end
                      return G[x[g]], G[B[g]]
                    else
                      local D, B1, V1 = x[g], h(B[g], (l(h(f, (l(I(f, 29), 7))), 536870911))), w[5]
                      local g1 = h(V1[D], 504006457)
                      V1[D] = g1
                      V1, D = w[4], g1 + 1
                      g1 = Q(V1, D)
                      local x1, d1
                      if g1 < 128 then
                        x1, d1 = g1, D + 1
                      else
                        local F1 = Q(V1, D + 1)
                        if F1 < 128 then
                          x1, d1 = (g1 - 128) + (F1 * 128), D + 2
                        else
                          local O1 = Q(V1, D + 2)
                          if O1 < 128 then
                            x1, d1 = (((g1 - 128) * 128) + (F1 - 128)) + (O1 * 16384), D + 3
                          else
                            local s1 = Q(V1, D + 3)
                            x1, d1 = ((((g1 - 128) + ((F1 - 128) * 128)) + ((O1 - 128) * 2097152)) + ((s1 % 128) * 16384)) + ((s1 - (s1 % 128)) * 2097152), D + 4
                          end
                        end
                      end
                      g1, D = B1 * 16843009, d1 + x1
                      local F1 = D - (x1 % 4)
                      for x1 = d1, F1 - 1, 4 do
                        H(V1, x1, (h(v(V1, x1), g1)))
                      end
                      for g1 = F1, D - 1, 1 do
                        Y(V1, g1, (h(Q(V1, g1), B1)))
                      end
                      x[g] = 210
                      B[g] = 129
                      d[g] = 186
                      e[g] = 86
                    end
                  end
                end
              end
            end
          else
            if r1 < 135 then
              if r1 < 112 then
                if r1 >= 101 then
                  if r1 < 106 then
                    if r1 < 103 then
                      if r1 ~= 102 then
                        G[B[g]](V[g], G[d[g]])
                      else
                        G[d[g]][P[g]] = G[x[g]]
                      end
                    else
                      if r1 >= 104 then
                        if r1 == 105 then
                          T[d[g]][V[g]] = B[g]
                        else
                          t[r[g]][V[g]] = G[B[g]]
                        end
                      else
                        N = T[d[g]]
                        N[5][N[4]] = P[g]
                      end
                    end
                  else
                    if r1 < 109 then
                      if r1 < 107 then
                        G[d[g]] = o(G[B[g]]())
                      elseif r1 ~= 108 then
                        G[d[g]] = G[x[g]](C(G[B[g]], 1, G[B[g]].n))
   