#include <new>
#include <so/event/so_event_system.h>
#include <so/link/so_link_event_presenter.h>
#include <types.h>

extern "C" void __dl__FPv(void* ptr);
extern "C" void fn_27_D8E28(u8* self);
extern "C" void fn_27_8EBF0(u8* self, u8* owner);
extern "C" u8* fn_27_D8EC0(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_8EC54(u8* self, s16 shouldDelete);
extern "C" void fn_27_1A98E4(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_1A99E8(u8* self, s16 shouldDelete);
extern "C" void fn_27_1AA4D8(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_1AA5DC(u8* self, s16 shouldDelete);
extern "C" void fn_27_D5FB8(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_D60BC(u8* self, s16 shouldDelete);
extern "C" void fn_27_1AAE40(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_18D610(u8* self, s16 shouldDelete);
extern "C" void fn_27_D71D8(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_D72DC(u8* self, s16 shouldDelete);
extern "C" void fn_27_1AB408(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_18D554(u8* self, s16 shouldDelete);
extern "C" void fn_27_D5C18(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_D5D1C(u8* self, s16 shouldDelete);
extern "C" void fn_27_1AA98C(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_1AAA90(u8* self, s16 shouldDelete);
extern "C" void fn_27_1AAB5C(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_18D320(u8* self, s16 shouldDelete);
extern "C" void fn_27_1AB630(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_18D264(u8* self, s16 shouldDelete);
extern "C" void fn_27_1AB858(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_18D1A8(u8* self, s16 shouldDelete);
extern "C" void fn_27_1AB744(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_18D0EC(u8* self, s16 shouldDelete);
extern "C" void fn_27_1AB51C(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_18D030(u8* self, s16 shouldDelete);
extern "C" void fn_27_1AAF54(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_18CF74(u8* self, s16 shouldDelete);
extern "C" void fn_27_D6188(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_D628C(u8* self, s16 shouldDelete);
extern "C" void fn_27_1A866C(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_1A8770(u8* self, s16 shouldDelete);
extern "C" void fn_27_D73A8(u8* self, s16 managerId, s16 unitKind);
extern "C" u8* fn_27_D74AC(u8* self, s16 shouldDelete);

typedef s16 (*GetManagerIdFn)(u8*);
typedef void (*EventUnitCtor)(u8*, s16, s16);

static s16 get_manager_id(u8* self) {
    u8* source = self + 0xB8;
    GetManagerIdFn* vtable =
        *reinterpret_cast<GetManagerIdFn**>(source);
    return vtable[0x54 / sizeof(void*)](source);
}

static void construct_unit(
    u8* self, u32 offset, EventUnitCtor ctor, s16 unitKind) {
    ctor(self + offset, get_manager_id(self), unitKind);
}

extern "C" u8* fn_91_22BC(u8* self) {
    fn_27_D8E28(self);
    fn_27_8EBF0(self + 0xB8, self);

    construct_unit(self, 0x0CC, fn_27_1A98E4, 4);
    construct_unit(self, 0x278, fn_27_1AA4D8, 5);
    construct_unit(self, 0x484, fn_27_D5FB8, 6);

    new (reinterpret_cast<soEventUnitWithWorkArea<soLinkEventObserver, 4>*>(
        self + 0x4E0))
        soEventUnitWithWorkArea<soLinkEventObserver, 4>(
            get_manager_id(self), 7);

    construct_unit(self, 0x53C, fn_27_1AAE40, 8);
    construct_unit(self, 0x598, fn_27_D71D8, 0);
    construct_unit(self, 0x5F4, fn_27_1AB408, 1);
    construct_unit(self, 0x650, fn_27_D5C18, 9);
    construct_unit(self, 0x6AC, fn_27_1AA98C, 0xB);
    construct_unit(self, 0x714, fn_27_1AAB5C, 0xD);
    construct_unit(self, 0x770, fn_27_1AB630, 0xE);
    construct_unit(self, 0x7CC, fn_27_1AB858, 0xF);
    construct_unit(self, 0x828, fn_27_1AB744, 0x10);
    construct_unit(self, 0x884, fn_27_1AB51C, 0x11);
    construct_unit(self, 0x8E0, fn_27_1AAF54, 0xC);
    construct_unit(self, 0x918, fn_27_D6188, 0xA);
    construct_unit(self, 0x954, fn_27_1A866C, 0x12);
    construct_unit(self, 0x998, fn_27_D73A8, 2);

    return self;
}

extern "C" u8* fn_91_2610(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_D74AC(result + 0x998, -1);
        fn_27_1A8770(result + 0x954, -1);
        fn_27_D628C(result + 0x918, -1);
        fn_27_18CF74(result + 0x8E0, -1);
        fn_27_18D030(result + 0x884, -1);
        fn_27_18D0EC(result + 0x828, -1);
        fn_27_18D1A8(result + 0x7CC, -1);
        fn_27_18D264(result + 0x770, -1);
        fn_27_18D320(result + 0x714, -1);
        fn_27_1AAA90(result + 0x6AC, -1);
        fn_27_D5D1C(result + 0x650, -1);
        fn_27_18D554(result + 0x5F4, -1);
        fn_27_D72DC(result + 0x598, -1);
        fn_27_18D610(result + 0x53C, -1);

        reinterpret_cast<soEventUnitWithWorkArea<soLinkEventObserver, 4>*>(
            result + 0x4E0)->~soEventUnitWithWorkArea<
            soLinkEventObserver, 4>();

        fn_27_D60BC(result + 0x484, -1);
        fn_27_1AA5DC(result + 0x278, -1);
        fn_27_1A99E8(result + 0x0CC, -1);
        fn_27_8EC54(result + 0x0B8, -1);
        fn_27_D8EC0(result, -1);

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

