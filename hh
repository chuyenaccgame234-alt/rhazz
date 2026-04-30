settings = {
fps = 120,
graphics = "low"
}
local function optimizeGraphics()
-- Apply FPS cap
setfpscap(settings.fps)
-- Access services
local lighting = game:GetService("Lighting")
local terrain = game:GetService("Workspace").Terrain
-- Check if already optimized
if not _G.GraphicsOptimized then
-- Optimize graphics
lighting.GlobalShadows = false
lighting.Brightness = 1
lighting.ClockTime = 12
terrain.WaterWaveSize = 0
terrain.WaterWaveSpeed = 0
terrain.WaterReflectance = 0
terrain.WaterTransparency = 1
game:GetService("Workspace").StreamingEnabled = true
-- Change materials to SmoothPlastic
for _, v in pairs(workspace:GetDescendants()) do
if v:IsA("Part") then
v.Material = Enum.Material.SmoothPlastic
end
end
-- Mark as optimized
_G.GraphicsOptimized = true
print("Graphics optimized for better performance.")
else
print("Graphics settings already optimized.")
end
end
local function loadFPSBooster()
-- Custom settings for optimization
_G.Ignore = {}
_G.Settings = {
Players = {
["Ignore Me"] = true,
["Ignore Others"] = true,
["Ignore Tools"] = true
},
Meshes = {
NoMesh = false,
NoTexture = false,
Destroy = false
},
Images = {
Invisible = true,
Destroy = false
},
Explosions = {
Smaller = true,
Invisible = false,
Destroy = false
},
Particles = {
Invisible = true,
Destroy = false
},
TextLabels = {
LowerQuality = true,
Invisible = false,
Destroy = false
},
MeshParts = {
LowerQuality = true,
Invisible = false,
NoTexture = false,
NoMesh = false,
Destroy = false
},
Other = {
["FPS Cap"] = 240,
["No Camera Effects"] = true,
["No Clothes"] = true,
["Low Water Graphics"] = true,
["No Shadows"] = true,
["Low Rendering"] = true,
["Low Quality Parts"] = true,
["Low Quality Models"] = true,
["Reset Materials"] = true
}
}
-- Load external FPS booster script
loadstring(game:HttpGet("https://raw.githubusercontent.com/CasperFlyModz/discord.gg-rips/main/FPSBooster.lua"))()
end
-- Run optimization and load booster
optimizeGraphics()
loadFPSBooster()
