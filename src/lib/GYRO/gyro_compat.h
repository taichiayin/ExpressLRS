#pragma once
// Compatibility shims for running the gyro code (written against ExpressLRS 4.x)
// on the ExpressLRS 3.6.x device framework, which has no event subscription bits.
#include "device.h"

// 3.6.x devicesTriggerEvent() takes no arguments and fires event() on every device,
// so these only serve as "what changed" flags inside GyroConfig::m_modified.
#ifndef ELRS_GYRO_EVENT_BITS
#define ELRS_GYRO_EVENT_BITS
#define EVENT_CONFIG_VERSION_CHANGED (1UL << 18)
#define EVENT_CONFIG_GYRO_CHANGED    (1UL << 19)
#endif

// Channel value names introduced in 4.x. In 3.6.x a channel that has not been
// received yet holds 0 (see devServoOutput.cpp), not 0xffff.
#ifndef CRSF_CHANNEL_VALUE_STD_MIN
#define CRSF_CHANNEL_VALUE_STD_MIN CRSF_CHANNEL_VALUE_MIN
#define CRSF_CHANNEL_VALUE_STD_MAX CRSF_CHANNEL_VALUE_MAX
#endif
#ifndef CRSF_CHANNEL_VALUE_UNSET
#define CRSF_CHANNEL_VALUE_UNSET 0
#endif
