#include <types.h>

extern "C" void fn_27_8D7C4(void* self);
extern "C" void fn_27_8D7D0(void* self, s16 shouldDelete);
extern "C" s32 fn_27_8D810(void* self, u8* target);
extern "C" s32 fn_27_8D3E4(u8* self);
extern "C" void* __dynamic_cast(
    void* object, s32 offset, const void* fromType, const void* toType,
    s16 flags);
extern "C" u8* fn_91_141A0(u8* self, s32 index);
extern "C" s32 fn_91_13358(u8* self, u8* moduleOwner);
extern "C" void* fn_91_BDBC(u8* self);

extern "C" u8 lbl_27_bss_1CC[];
extern "C" const u8 lbl_91_data_9230[];
extern "C" const u8 lbl_91_data_2C90[];

typedef void (*VirtualPrepareFn)(u8* self);
typedef u32 (*VirtualU32Fn)(void* self);

static void prepare_entry(u8* entry) {
    void** vtable = *reinterpret_cast<void***>(entry + 0x3C);
    reinterpret_cast<VirtualPrepareFn>(vtable[0x1F8 / sizeof(void*)])(entry);
}

static u8* match_or_zero(void* search, u8* marker, u8* entry) {
    if (fn_27_8D810(search, marker) == 1) {
        return entry;
    }
    return 0;
}

static u8* fallback_entry_from_search(void* search) {
    u8* cursor = *reinterpret_cast<u8**>(search);
    if (cursor != 0) {
        return cursor - 0x88;
    }
    return 0;
}

static u8* pump_water_slot(u8* self, s32 index) {
    return fn_91_141A0(self + 0x0C, index);
}

static bool pump_water_slot_active(u8* entry) {
    return fn_91_BDBC(entry + 0x88) != 0;
}

static u8* find_pump_water_entry(void* search, u8* self) {
    u8* entry = match_or_zero(search, self + 0x14E68, self + 0x14DE0);
    if (entry == 0) {
        entry = match_or_zero(search, self + 0x13014, self + 0x12F8C);
    }
    if (entry == 0) {
        entry = match_or_zero(search, self + 0x111C0, self + 0x11138);
    }
    if (entry == 0) {
        entry = match_or_zero(search, self + 0x0F36C, self + 0x0F2E4);
    }
    if (entry == 0) {
        entry = match_or_zero(search, self + 0x0D518, self + 0x0D490);
    }
    if (entry == 0) {
        entry = match_or_zero(search, self + 0x0B6C4, self + 0x0B63C);
    }
    if (entry == 0) {
        entry = match_or_zero(search, self + 0x09870, self + 0x097E8);
    }
    if (entry == 0) {
        entry = match_or_zero(search, self + 0x07A1C, self + 0x07994);
    }
    if (entry == 0) {
        entry = match_or_zero(search, self + 0x05BC8, self + 0x05B40);
    }
    if (entry == 0) {
        entry = match_or_zero(search, self + 0x03D74, self + 0x03CEC);
    }
    if (entry == 0) {
        entry = match_or_zero(search, self + 0x01F20, self + 0x01E98);
    }
    if (entry == 0) {
        entry = match_or_zero(search, self + 0x00CC, self + 0x0044);
    }
    if (entry == 0) {
        entry = fallback_entry_from_search(search);
    }

    return entry;
}

extern "C" u8* fn_91_13550(u8* self, u32 kind, u8* moduleOwner) {
    if (kind != 0) {
        return lbl_27_bss_1CC;
    }

    u8 search[8];
    fn_27_8D7C4(search);

    u8* entry = find_pump_water_entry(search, self);
    u8* result = lbl_27_bss_1CC;

    if (entry != 0) {
        prepare_entry(entry);
        if (fn_91_13358(entry, moduleOwner) == 1) {
            result = entry + 0x88;
        }
    }

    fn_27_8D7D0(search, -1);
    return result;
}

extern "C" s32 fn_91_13968(u8* self, void*, u32 kind) {
    if (kind != 0) {
        return 0;
    }

    for (s32 i = 0; i < 12; i++) {
        if (!pump_water_slot_active(pump_water_slot(self, i))) {
            return 1;
        }
    }

    return 0;
}

extern "C" s32 fn_91_13B58(u8* self, void*, u32 kind) {
    if (kind != 0) {
        return 0;
    }

    s32 active = 0;
    for (s32 i = 0; i < 12; i++) {
        if (pump_water_slot_active(pump_water_slot(self, i))) {
            active++;
        }
    }

    return active;
}

extern "C" s32 fn_91_13D68(u8*, u32 kind) {
    if (kind == 0) {
        return 12;
    }
    return 0;
}

extern "C" s32 fn_91_13EEC(u8*, void*, u8* command) {
    u32 kind = reinterpret_cast<VirtualU32Fn>(
        (*reinterpret_cast<void***>(command))[0x20 / sizeof(void*)])(command);

    if (kind == 0) {
        __dynamic_cast(command, 0, lbl_91_data_9230, lbl_91_data_2C90, 1);
    }

    return kind <= 0x10;
}

extern "C" void fn_91_140C4(u8* self) {
    for (s32 i = 0; i < 12; i++) {
        if (fn_27_8D3E4(pump_water_slot(self, i) + 0x88) == 0) {
            return;
        }
    }
}

