#pragma once
// Gyro Lua menu for the 3.6.x lib/LUA API. Implementation is generated:
// see tools/gen_gyro_lua.py in the elrs-10ch-receiver project.
#include <stdint.h>

// Register the gyro fields. Call once from the receiver's registerLuaParameters(),
// after the "Output Mapping" folder exists. Does nothing if no gyro was detected.
void gyroLuaRegister(uint8_t mappingFolderId);

// Refresh every gyro field from gyroConfig / gyro state.
void gyroLuaUpdate();

// Tell the gyro menu which output channel (zero-based) "Output Mapping" has selected,
// so the servo limit fields show that channel.
void gyroLuaMappingChannelChanged(uint8_t ch);
