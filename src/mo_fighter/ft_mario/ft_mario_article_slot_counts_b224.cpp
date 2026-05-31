#include <types.h>

extern "C" void* fn_91_BDBC(u8* self);
extern "C" u8* fn_91_BDCC(u8* self, s32 index);
extern "C" u8* fn_91_BDE4(u8* self, s32 index);
extern "C" u8* fn_91_BDFC(u8* self, s32 index);
extern "C" u8* fn_91_BE54(u8* self, s32 index);

typedef u8* (*SlotAccessorFn)(u8* self, s32 index);

static bool slot_is_active(u8* entry) {
    return fn_91_BDBC(entry + 0x88) != 0;
}

static bool has_inactive_slot(u8* table, s32 count, SlotAccessorFn accessor) {
    for (s32 i = 0; i < count; i++) {
        if (!slot_is_active(accessor(table, i))) {
            return true;
        }
    }

    return false;
}

static s32 count_active_slots(u8* table, s32 count, SlotAccessorFn accessor) {
    s32 active = 0;

    for (s32 i = 0; i < count; i++) {
        if (slot_is_active(accessor(table, i))) {
            active++;
        }
    }

    return active;
}

extern "C" s32 fn_91_B224(u8* self, void*, u32 kind) {
    switch (kind) {
    case 0:
        return has_inactive_slot(self + 0x24688, 1, fn_91_BE54);
    case 1:
        return has_inactive_slot(self + 0x1AA08, 5, fn_91_BDFC);
    case 2:
        return has_inactive_slot(self + 0x1FD4, 1, fn_91_BDE4);
    case 3:
        return has_inactive_slot(self + 0x0C, 1, fn_91_BDCC);
    default:
        return 0;
    }
}

extern "C" s32 fn_91_B4F4(u8* self, void*, u32 kind) {
    switch (kind) {
    case 0:
        return count_active_slots(self + 0x24688, 1, fn_91_BE54);
    case 1:
        return count_active_slots(self + 0x1AA08, 5, fn_91_BDFC);
    case 2:
        return count_active_slots(self + 0x1FD4, 1, fn_91_BDE4);
    case 3:
        return count_active_slots(self + 0x0C, 1, fn_91_BDCC);
    default:
        return 0;
    }
}

