#pragma once
#include <stdint.h>
//check https://shadowbyte911.github.io/ScriptHookVExtended-Documentation/ for further documentation
/*
 * ScriptHookVE SDK native IDs.
 *
 * Check VE_CORE_IS_READY before calling any VE_* native: ScriptHookV
 * terminates the game if an unregistered native hash is invoked.
 */

/* CORE */
#define VE_NATIVE_CORE_BOOT_PHASE   0x625C8E6F6F3512C9ULL /* int VE_CORE_BOOT_PHASE() */
#define VE_NATIVE_CORE_IS_READY     0x955C2697E9FB1C2CULL /* int VE_CORE_IS_READY() */
#define VE_NATIVE_CORE_LOG          0x5311D49446D94614ULL /* void VE_CORE_LOG(const char* msg) */
#define VE_NATIVE_CORE_RENDER_PUSH  0x539784731367F170ULL /* bool VE_CORE_RENDER_PUSH(void (*fn)(void*), void* user) */
#define VE_NATIVE_CORE_VERSION      0x554EDD835395EF5FULL /* int VE_CORE_VERSION() */

/* TEX */
#define VE_NATIVE_TEX_FIND          0x147DB1F1493260D9ULL /* uint64 VE_TEX_FIND(const char* txd, const char* txn) */
#define VE_NATIVE_TEX_GET_SRV       0xDD3FE4513822D707ULL /* uint64 VE_TEX_GET_SRV(uint64 tex) */
#define VE_NATIVE_TEX_REPLACE       0x96A33A3F22969522ULL /* bool VE_TEX_REPLACE(const char* txd, const char* txn, const char* imagePath) */
#define VE_NATIVE_TEX_REPLACE_PTR   0xFA913F93BFF02B63ULL /* bool VE_TEX_REPLACE_PTR(uint64 tex, const char* imagePath) */
#define VE_NATIVE_TEX_RESTORE       0xD17F8FA31D13880BULL /* bool VE_TEX_RESTORE(const char* txd, const char* txn) */
#define VE_NATIVE_TEX_RESTORE_PTR   0xA6F7C44077DE2323ULL /* bool VE_TEX_RESTORE_PTR(uint64 tex) */
#define VE_NATIVE_TEX_RULE_ADD      0xFFE1C9CEF5FC7AEFULL /* uint32 VE_TEX_RULE_ADD(uint64 pixelHash, int width, int height, const char* imagePath) */
#define VE_NATIVE_TEX_RULE_REMOVE   0x5F349AFF9E28B3B6ULL /* bool VE_TEX_RULE_REMOVE(uint32 rule) */
#define VE_NATIVE_TEX_SET_SRV       0xA84B3305C6CE15CDULL /* bool VE_TEX_SET_SRV(uint64 tex, uint64 srv) */

/* HUD */
#define VE_NATIVE_HUD_STATUS_TEXT_SET   0xE23ADBBA028E2CC8ULL /* void VE_HUD_STATUS_TEXT_SET(const char* text, int type, int priority) */
#define VE_NATIVE_HUD_STATUS_TEXT_CLEAR 0x5E700D9FC1F64BC0ULL /* void VE_HUD_STATUS_TEXT_CLEAR(int priority) */
