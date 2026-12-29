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
#define VE_NATIVE_TEX_DICT_FIND     0xE5D5F2C61466E844ULL /* uint64 VE_TEX_DICT_FIND(const char* txd, const char* txn) */
#define VE_NATIVE_TEX_DICT_REPLACE  0xA70A7BA31C23BC9DULL /* bool VE_TEX_DICT_REPLACE(const char* txd, const char* txn, const char* imagePath) */
#define VE_NATIVE_TEX_DICT_RESTORE  0x0BF8E62369FD7C7CULL /* bool VE_TEX_DICT_RESTORE(const char* txd, const char* txn) */
#define VE_NATIVE_TEX_PTR_REPLACE   0xE97CB97A4E3EA927ULL /* bool VE_TEX_PTR_REPLACE(uint64 tex, const char* imagePath) */
#define VE_NATIVE_TEX_PTR_RESTORE   0x200D5920FE1D3FEBULL /* bool VE_TEX_PTR_RESTORE(uint64 tex) */
#define VE_NATIVE_TEX_PTR_GET_SRV   0x5F06EBF9F3DB493CULL /* uint64 VE_TEX_PTR_GET_SRV(uint64 tex) */
#define VE_NATIVE_TEX_PTR_SET_SRV   0x79253E907E8B24D5ULL /* bool VE_TEX_PTR_SET_SRV(uint64 tex, uint64 srv) */
#define VE_NATIVE_TEX_HOOK_ADD      0x67EAF0DEDB471480ULL /* uint32 VE_TEX_HOOK_ADD(uint64 pixelHash, int width, int height, const char* imagePath) */
#define VE_NATIVE_TEX_HOOK_REMOVE   0x38CAA8E6D67160CAULL /* bool VE_TEX_HOOK_REMOVE(uint32 rule) */

/* HUD */
#define VE_NATIVE_HUD_STATUS_TEXT_SET   0xE23ADBBA028E2CC8ULL /* void VE_HUD_STATUS_TEXT_SET(const char* text, int type, int priority) */
#define VE_NATIVE_HUD_STATUS_TEXT_CLEAR 0x5E700D9FC1F64BC0ULL /* void VE_HUD_STATUS_TEXT_CLEAR(int priority) */
#define VE_NATIVE_HUD_CUSTOM_TEXT_ADD   0xD8612D77B1DE9454ULL /* bool VE_HUD_CUSTOM_TEXT_ADD(const char* key, const char* value) */
#define VE_NATIVE_HUD_CUSTOM_TEXT_REMOVE 0x1ECCE7EA90CFF59EULL /* bool VE_HUD_CUSTOM_TEXT_REMOVE(const char* key) */
#define VE_NATIVE_LOADING_LABEL_SET     0x39DAD1B8CDDFDD10ULL /* bool VE_LOADING_LABEL_SET(const char* value) */
#define VE_NATIVE_LOADING_LABEL_CLEAR   0x041ACA7065730348ULL /* bool VE_LOADING_LABEL_CLEAR() */
#define VE_NATIVE_HUD_BARS_VISIBLE      0x7394D5592E328B41ULL /* bool VE_HUD_BARS_VISIBLE(bool visible) */
