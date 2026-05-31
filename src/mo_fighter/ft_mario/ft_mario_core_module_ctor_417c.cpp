#include <types.h>

extern "C" void fn_91_2C24(u8* self, u8* owner);
extern "C" u8* fn_91_45E8(
    u8* self, u8* owner, s32 count, u8* intArray, s32 floatCount,
    u8* floatArray, s32 flagCount);
extern "C" void fn_27_AB15C(u8* self, u8* source);
extern "C" void fn_27_AB18C(u8* self, s16 shouldDelete);
extern "C" void fn_27_C74BC(u8* self, void* arg, s32 count);
extern "C" void fn_27_19E930(u8* self, s32 flags);
extern "C" void fn_27_1A154C(u8* self, s32 flags);
extern "C" void fn_27_1A1834(u8* self, s32 flags);
extern "C" void fn_27_1A1B1C(u8* self, s32 flags);
extern "C" void fn_27_1A1C90(u8* self, s32 flags);
extern "C" void fn_27_1A1E04(u8* self, s32 flags);
extern "C" void fn_27_1A1F78(u8* self, s32 flags);
extern "C" void fn_27_1A29F0(u8* self, s32 count, const u8* table, s32 flags);
extern "C" void fn_27_1A3304(u8* self, s32 flags);
extern "C" void fn_27_73930(
    u8* self, void* moduleAccesser, u8* owner, u8* resourceModule,
    u8* modelModule, u8* linkArray, u8** resourceArray, void* registration,
    s32 kind, s32 flags);
extern "C" void fn_27_D2898(u8* self, s32 flags);
extern "C" const u8 lbl_91_data_0[];

typedef void (*VirtualNoArg)(u8*);
typedef void (*VirtualWithArg)(u8*, u8*);

static void call_embedded_vtable_slot_6c(u8* object, u32 vtableOffset) {
    VirtualNoArg* vtable =
        *reinterpret_cast<VirtualNoArg**>(object + vtableOffset);
    vtable[0x6C / sizeof(void*)](object);
}

static void call_embedded_vtable_slot_30(u8* object, u8* arg) {
    VirtualWithArg* vtable = *reinterpret_cast<VirtualWithArg**>(object);
    vtable[0x30 / sizeof(void*)](object, arg);
}

static void call_embedded_vtable_slot_3c(u8* object) {
    VirtualNoArg* vtable = *reinterpret_cast<VirtualNoArg**>(object);
    vtable[0x3C / sizeof(void*)](object);
}

static void construct_linked_event_work(u8* owner) {
    u8* work = owner + 0x19C;

    fn_27_1A154C(work, 0);
    fn_27_1A1E04(work + 0x1C, 0);
    fn_27_1A1B1C(work + 0x88, 0);
    fn_27_D2898(work + 0xB4, 0);
    fn_27_1A1B1C(work + 0xF0, 0);
    fn_27_1A154C(work + 0x11C, 0);
    fn_27_1A154C(work + 0x138, 0);
    fn_27_D2898(work + 0x154, 0);
    fn_27_1A1E04(work + 0x190, 0);
    fn_27_1A154C(work + 0x1FC, 0);
    fn_27_1A1B1C(work + 0x218, 0);
    fn_27_1A1F78(work + 0x244, 0);
    fn_27_1A1B1C(work + 0x2D0, 0);
    fn_27_1A154C(work + 0x2FC, 0);
    fn_27_D2898(work + 0x318, 0);
    fn_27_1A1834(work + 0x354, 0);
    fn_27_1A154C(work + 0x470, 0);
    fn_27_1A1B1C(work + 0x48C, 0);
    fn_27_1A1E04(work + 0x4B8, 0);
    fn_27_1A1C90(work + 0x524, 0);
}

static void register_link_event_sources(u8* owner) {
    static const s32 offsets[20] = {
        0x6C0, 0x654, 0x628, 0x60C, 0x4F0, 0x4B4, 0x498,
        0x46C, 0x3E0, 0x3B4, 0x398, 0x32C, 0x2F0, 0x2D4,
        0x2B8, 0x28C, 0x250, 0x224, 0x1B8, 0x19C,
    };

    for (s32 i = 0; i < 20; i++) {
        u8 temporary[0x20];
        fn_27_AB15C(temporary, owner + offsets[i]);
        call_embedded_vtable_slot_30(owner, temporary);
        fn_27_AB18C(temporary, -1);
    }
}

extern "C" u8* fn_91_417C(
    u8* self, void* moduleAccesser, void* arg, void* registration) {
    fn_27_C74BC(self, arg, 0x112);

    u8* firstBlock = self + 0x10;
    fn_91_45E8(
        firstBlock + 0x88, firstBlock, 0x12, firstBlock + 0x48, 0xE,
        firstBlock + 0x80, 2);
    call_embedded_vtable_slot_6c(firstBlock + 0x88, 0x8);

    u8* owner = self + 0xBC;
    fn_27_19E930(owner, 0);
    construct_linked_event_work(owner);
    fn_91_2C24(owner + 0x85C, owner);
    register_link_event_sources(owner);

    fn_27_1A3304(self + 0x930, 0);
    *reinterpret_cast<u8**>(self + 0xDA0) = self + 0xDA4;
    fn_27_1A29F0(self + 0xDA4, 1, lbl_91_data_0, 0);
    call_embedded_vtable_slot_3c(self + 0xDA4);

    fn_27_73930(
        self + 0xDB4, moduleAccesser, self, self + 0x930, self + 0x98,
        self + 0x918, reinterpret_cast<u8**>(self + 0xDA0), registration,
        0x119, 1);

    return self;
}

