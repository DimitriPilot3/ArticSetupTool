#pragma once
#include <concepts>
#include "3ds.h"

/**
 * @brief Gets a 32-bit device-specific ID.
 * @param deviceID Pointer to write the device ID to.
 * 
 * @deprecated This is a shim for the legacy signature of this function, which was removed in libctru 2.7.0. It is recommended to use `AM_GetDeviceId(s32* outInternalResult, u32* outDeviceId)` instead.
 */
namespace {
template <auto f = &::AM_GetDeviceId>
inline Result AM_GetDeviceId(u32* outDeviceId) requires (f == &::AM_GetDeviceId) {
	s32 internalResult;
	return f(&internalResult, outDeviceId);
}
}
