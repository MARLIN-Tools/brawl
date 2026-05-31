#include <types.h>
#include "src/mo_fighter/ft_mario/ft_mario_callback_context.hpp"

extern "C" void fn_27_8D7C4(void* self);
extern "C" void fn_27_8D7D0(void* self, s16 shouldDelete);
extern "C" s32 fn_27_8D810(void* self, u8* target);
extern "C" s32 fn_91_9D28(u8* self, ftMarioActionCallbackContext* context);
extern "C" s32 fn_91_9DE4(u8* self, ftMarioActionCallbackContext* context);
extern "C" s32 fn_91_9EC4(u8* self, ftMarioActionCallbackContext* context);
extern "C" s32 fn_91_9FB4(u8* self, ftMarioActionCallbackContext* context);

extern "C" u8 lbl_27_bss_1CC[];

typedef s32 (*ArticleCallbackFn)(u8* self, ftMarioActionCallbackContext* context);
typedef void (*VirtualPrepareFn)(u8* self);

static void prepare_entry(u8* entry) {
    void** vtable = *reinterpret_cast<void***>(entry + 0x3C);
    reinterpret_cast<VirtualPrepareFn>(vtable[0x1F8 / sizeof(void*)])(entry);
}

static u8* fallback_entry_from_search(void* search) {
    u8* cursor = *reinterpret_cast<u8**>(search);
    if (cursor != 0) {
        return cursor - 0x88;
    }
    return 0;
}

static u8* finish_search(
    void* search, u8* entry, ftMarioActionCallbackContext* context, ArticleCallbackFn callback) {
    u8* result = lbl_27_bss_1CC;

    if (entry != 0) {
        prepare_entry(entry);
        if (callback(entry, context) == 1) {
            result = entry + 0x88;
        }
    }

    fn_27_8D7D0(search, -1);
    return result;
}

static u8* match_or_zero(void* search, u8* marker, u8* entry) {
    if (fn_27_8D810(search, marker) == 1) {
        return entry;
    }
    return 0;
}

extern "C" u8* fn_91_ACB0(u8* self, u32 kind, ftMarioActionCallbackContext* context) {
    switch (kind) {
    case 0: {
        u8 search[8];
        fn_27_8D7C4(search);

        u8* entry = match_or_zero(search, self + 0x2471C, self + 0x24694);
        if (entry == 0) {
            entry = fallback_entry_from_search(search);
        }

        return finish_search(search, entry, context, fn_91_9DE4);
    }
    case 1: {
        u8 search[8];
        fn_27_8D7C4(search);

        u8* entry = match_or_zero(search, self + 0x227CC, self + 0x22744);
        if (entry == 0) {
            entry = match_or_zero(search, self + 0x20884, self + 0x207FC);
        }
        if (entry == 0) {
            entry = match_or_zero(search, self + 0x1E93C, self + 0x1E8B4);
        }
        if (entry == 0) {
            entry = match_or_zero(search, self + 0x1C9F4, self + 0x1C96C);
        }
        if (entry == 0) {
            entry = match_or_zero(search, self + 0x1AAAC, self + 0x1AA24);
        }
        if (entry == 0) {
            entry = fallback_entry_from_search(search);
        }

        return finish_search(search, entry, context, fn_91_9D28);
    }
    case 2: {
        u8 search[8];
        fn_27_8D7C4(search);

        u8* entry = match_or_zero(search, self + 0x2068, self + 0x1FE0);
        if (entry == 0) {
            entry = fallback_entry_from_search(search);
        }

        return finish_search(search, entry, context, fn_91_9EC4);
    }
    case 3: {
        u8 search[8];
        fn_27_8D7C4(search);

        u8* entry = match_or_zero(search, self + 0xA0, self + 0x18);
        if (entry == 0) {
            entry = fallback_entry_from_search(search);
        }

        return finish_search(search, entry, context, fn_91_9FB4);
    }
    default:
        return lbl_27_bss_1CC;
    }
}

