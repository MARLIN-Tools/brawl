#include <types.h>

extern "C" void* __register_global_object(void* object, void* destructor, void* chain);
extern "C" void* __nw__FUlQ25Heaps8HeapType(u32 size, u32 heapType);
extern "C" void __dl__FPv(void* ptr);

extern "C" u8* fn_91_70(u8* self, void* arg1, u32 heapType, void* arg3, void* arg4);
extern "C" u8* fn_91_A188(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_A30C(u8* self, s32 deleteFlag);

extern "C" u8* fn_91_DB60(u8* self);
extern "C" u8* fn_91_DBA8(u8* self, s32 arg);
extern "C" u8* fn_91_DBEC(u8* self);
extern "C" u8* fn_91_DC34(u8* self);
extern "C" u8* fn_91_DC8C(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_DD10(u8* self);
extern "C" u8* fn_91_DD68(u8* self, s32 deleteFlag);

extern "C" u8* fn_27_149C70(u8* self, s32 arg);
extern "C" u8* fn_27_1254D4(u8* self, s32 arg);
extern "C" void fn_27_125644(u8* self, s32 arg, void* owner);
extern "C" void fn_27_1255F0(u8* self, s32 arg);

extern "C" u8 lbl_91_bss_8[];
extern "C" u8 lbl_91_data_28[];
extern "C" u8 lbl_91_data_98[];
extern "C" u8 lbl_91_data_108[];
extern "C" u8 lbl_91_data_1B4[];
extern "C" u8 lbl_91_data_7664[];
extern "C" u8 lbl_91_data_76BC[];
extern "C" u8 lbl_27_bss_312C[];

static void set_vtable_pair(u8* self, u8* table) {
    *reinterpret_cast<u8**>(self + 0x08) = table;
    *reinterpret_cast<u8**>(self + 0x00) = table + 0x08;
}

static void delete_if_requested(u8* self, s32 deleteFlag) {
    if (static_cast<s16>(deleteFlag) > 0) {
        __dl__FPv(self);
    }
}

extern "C" void fn_91_DAC4() {
    u8* base = lbl_91_bss_8;

    fn_91_DB60(base + 0x0C);
    __register_global_object(base + 0x0C, reinterpret_cast<void*>(fn_91_A30C), base);

    fn_91_DBEC(base + 0xC8);
    __register_global_object(base + 0xC8, reinterpret_cast<void*>(fn_91_A188), base + 0xBC);

    fn_91_DC34(base + 0x184);
    __register_global_object(base + 0x184, reinterpret_cast<void*>(fn_91_DC8C), base + 0x178);

    fn_91_DD10(base + 0x19C);
    __register_global_object(base + 0x19C, reinterpret_cast<void*>(fn_91_DD68), base + 0x190);
}

extern "C" u8* fn_91_DB60(u8* self) {
    fn_91_DBA8(self, 0);
    set_vtable_pair(self, lbl_91_data_98);
    return self;
}

extern "C" u8* fn_91_DBA8(u8* self, s32 arg) {
    fn_27_149C70(self, arg);
    set_vtable_pair(self, lbl_91_data_108);
    return self;
}

extern "C" u8* fn_91_DBEC(u8* self) {
    fn_91_DBA8(self, 0x36);
    set_vtable_pair(self, lbl_91_data_28);
    return self;
}

extern "C" u8* fn_91_DC34(u8* self) {
    fn_27_1254D4(self, 0);
    set_vtable_pair(self, lbl_91_data_76BC);
    fn_27_125644(self, 0, self);
    return self;
}

extern "C" u8* fn_91_DC8C(u8* self, s32 deleteFlag) {
    if (self != 0) {
        set_vtable_pair(self, lbl_91_data_76BC);
        fn_27_125644(self, 0, lbl_27_bss_312C);
        fn_27_1255F0(self, 0);
        delete_if_requested(self, deleteFlag);
    }
    return self;
}

extern "C" u8* fn_91_DD10(u8* self) {
    fn_27_1254D4(self, 0);
    set_vtable_pair(self, lbl_91_data_7664);
    fn_27_125644(self, 0x36, self);
    return self;
}

extern "C" u8* fn_91_DD68(u8* self, s32 deleteFlag) {
    if (self != 0) {
        set_vtable_pair(self, lbl_91_data_7664);
        fn_27_125644(self, 0x36, lbl_27_bss_312C);
        fn_27_1255F0(self, 0);
        delete_if_requested(self, deleteFlag);
    }
    return self;
}

static void set_fighter_vtables(u8* self) {
    u8* table = lbl_91_data_1B4;
    *reinterpret_cast<u8**>(self + 0x03C) = table;
    *reinterpret_cast<u8**>(self + 0x040) = table + 0x064;
    *reinterpret_cast<u8**>(self + 0x048) = table + 0x070;
    *reinterpret_cast<u8**>(self + 0x054) = table + 0x084;
    *reinterpret_cast<u8**>(self + 0x064) = table + 0x0DC;
    *reinterpret_cast<u8**>(self + 0x070) = table + 0x0EC;
    *reinterpret_cast<u8**>(self + 0x07C) = table + 0x0FC;
    *reinterpret_cast<u8**>(self + 0x088) = table + 0x110;
    *reinterpret_cast<u8**>(self + 0x094) = table + 0x128;
    *reinterpret_cast<u8**>(self + 0x0A0) = table + 0x140;
    *reinterpret_cast<u8**>(self + 0x0AC) = table + 0x158;
    *reinterpret_cast<u8**>(self + 0x0B8) = table + 0x16C;
    *reinterpret_cast<u8**>(self + 0x0C4) = table + 0x180;
    *reinterpret_cast<u8**>(self + 0x0D0) = table + 0x190;
    *reinterpret_cast<u8**>(self + 0x0DC) = table + 0x1C4;
    *reinterpret_cast<u8**>(self + 0x0E8) = table + 0x1D4;
    *reinterpret_cast<u8**>(self + 0x0F4) = table + 0x1E8;
    *reinterpret_cast<u8**>(self + 0x100) = table + 0x254;
}

extern "C" u8* fn_91_DDEC(u8*, void* arg1, u32 heapType, void* arg3, void* arg4) {
    u8* self = static_cast<u8*>(__nw__FUlQ25Heaps8HeapType(0x2DBE8, heapType));
    if (self != 0) {
        fn_91_70(self, arg1, heapType, arg3, arg4);
        set_fighter_vtables(self);
    }

    return self;
}

extern "C" u8* fn_91_DEF0(u8*, void* arg1, u32 heapType, void* arg3, void* arg4) {
    u8* self = static_cast<u8*>(__nw__FUlQ25Heaps8HeapType(0x2DBE8, heapType));
    if (self != 0) {
        fn_91_70(self, arg1, heapType, arg3, arg4);
    }

    return self;
}

