-- SETTINGS
local TOGGLE_KEY = Enum.KeyCode.F -- change this key if you want

-- SERVICES
local UIS = game:GetService("UserInputService")

-- STATE
local enabled = false
local loadedEnv

-- FUNCTION
local function toggle()
	enabled = not enabled

	if enabled then
		-- Load script
		loadedEnv = loadstring(game:HttpGet(
			"https://raw.githubusercontent.com/uhf9a/uysa5df/refs/heads/main/oushdbf"
		))()
		warn("Script ENABLED")
	else
		-- Attempt cleanup (if script supports it)
		if typeof(loadedEnv) == "table" and loadedEnv.Destroy then
			pcall(function()
				loadedEnv:Destroy()
			end)
		end
		warn("Script DISABLED")
	end
end

-- INPUT
UIS.InputBegan:Connect(function(input, gp)
	if gp then return end
	if input.KeyCode == TOGGLE_KEY then
		toggle()
	end
end)
