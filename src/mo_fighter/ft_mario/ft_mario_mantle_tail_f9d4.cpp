#include <types.h>

#pragma optimization_level 2

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

struct MantleTailFlagBits {
    u8 b0:1;
    u8 enabled:1;
    u8 b2:1;
    u8 b3:1;
    u8 b4:1;
    u8 b5:1;
    u8 b6:1;
    u8 b7:1;
};

struct ArticleActionParams {
    void* actionRoot;
    void* resource0;
    void* resource1;
    void* resource2;
    s32 bone0;
    s32 bone1;
    s32 zero0;
    s32 zero1;
    Vec3f pos;
    f32 angle;
    void* command;
    s32 zero2;
    s32 kind;
    s32 flags80;
    s32 zero3;
    s32 eventId;
    s32 zero4;
    u8 flags0;
    u8 flags1;
    u8 pad0;
    u8 pad1;
};

struct ModuleEventParam {
    s32 enabled;
    f32 zero;
    f32 scale;
    u8 bytes[4];
};

struct ArticleActionFlag0Bits {
    u8 keep:5;
    u8 low:3;
};

#define STATUS_MODULE_EVENT_SLOT(offset) virtual void slot_##offset();

struct soStatusModuleArticleEventSurface {
    STATUS_MODULE_EVENT_SLOT(000)
    STATUS_MODULE_EVENT_SLOT(004)
    STATUS_MODULE_EVENT_SLOT(008)
    STATUS_MODULE_EVENT_SLOT(00C)
    STATUS_MODULE_EVENT_SLOT(010)
    STATUS_MODULE_EVENT_SLOT(014)
    STATUS_MODULE_EVENT_SLOT(018)
    STATUS_MODULE_EVENT_SLOT(01C)
    STATUS_MODULE_EVENT_SLOT(020)
    STATUS_MODULE_EVENT_SLOT(024)
    STATUS_MODULE_EVENT_SLOT(028)
    STATUS_MODULE_EVENT_SLOT(02C)
    STATUS_MODULE_EVENT_SLOT(030)
    STATUS_MODULE_EVENT_SLOT(034)
    STATUS_MODULE_EVENT_SLOT(038)
    STATUS_MODULE_EVENT_SLOT(03C)
    STATUS_MODULE_EVENT_SLOT(040)
    STATUS_MODULE_EVENT_SLOT(044)
    STATUS_MODULE_EVENT_SLOT(048)
    STATUS_MODULE_EVENT_SLOT(04C)
    STATUS_MODULE_EVENT_SLOT(050)
    STATUS_MODULE_EVENT_SLOT(054)
    STATUS_MODULE_EVENT_SLOT(058)
    STATUS_MODULE_EVENT_SLOT(05C)
    STATUS_MODULE_EVENT_SLOT(060)
    STATUS_MODULE_EVENT_SLOT(064)
    STATUS_MODULE_EVENT_SLOT(068)
    STATUS_MODULE_EVENT_SLOT(06C)
    STATUS_MODULE_EVENT_SLOT(070)
    STATUS_MODULE_EVENT_SLOT(074)
    STATUS_MODULE_EVENT_SLOT(078)
    STATUS_MODULE_EVENT_SLOT(07C)
    STATUS_MODULE_EVENT_SLOT(080)
    STATUS_MODULE_EVENT_SLOT(084)
    STATUS_MODULE_EVENT_SLOT(088)
    STATUS_MODULE_EVENT_SLOT(08C)
    STATUS_MODULE_EVENT_SLOT(090)
    STATUS_MODULE_EVENT_SLOT(094)
    STATUS_MODULE_EVENT_SLOT(098)
    STATUS_MODULE_EVENT_SLOT(09C)
    STATUS_MODULE_EVENT_SLOT(0A0)
    STATUS_MODULE_EVENT_SLOT(0A4)
    STATUS_MODULE_EVENT_SLOT(0A8)
    STATUS_MODULE_EVENT_SLOT(0AC)
    STATUS_MODULE_EVENT_SLOT(0B0)
    STATUS_MODULE_EVENT_SLOT(0B4)
    STATUS_MODULE_EVENT_SLOT(0B8)
    STATUS_MODULE_EVENT_SLOT(0BC)
    STATUS_MODULE_EVENT_SLOT(0C0)
    STATUS_MODULE_EVENT_SLOT(0C4)
    STATUS_MODULE_EVENT_SLOT(0C8)
    STATUS_MODULE_EVENT_SLOT(0CC)
    STATUS_MODULE_EVENT_SLOT(0D0)
    STATUS_MODULE_EVENT_SLOT(0D4)
    STATUS_MODULE_EVENT_SLOT(0D8)
    STATUS_MODULE_EVENT_SLOT(0DC)
    STATUS_MODULE_EVENT_SLOT(0E0)
    STATUS_MODULE_EVENT_SLOT(0E4)
    STATUS_MODULE_EVENT_SLOT(0E8)
    STATUS_MODULE_EVENT_SLOT(0EC)
    STATUS_MODULE_EVENT_SLOT(0F0)
    STATUS_MODULE_EVENT_SLOT(0F4)
    STATUS_MODULE_EVENT_SLOT(0F8)
    STATUS_MODULE_EVENT_SLOT(0FC)
    STATUS_MODULE_EVENT_SLOT(100)
    STATUS_MODULE_EVENT_SLOT(104)
    STATUS_MODULE_EVENT_SLOT(108)
    STATUS_MODULE_EVENT_SLOT(10C)
    STATUS_MODULE_EVENT_SLOT(110)
    STATUS_MODULE_EVENT_SLOT(114)
    STATUS_MODULE_EVENT_SLOT(118)
    STATUS_MODULE_EVENT_SLOT(11C)
    STATUS_MODULE_EVENT_SLOT(120)
    STATUS_MODULE_EVENT_SLOT(124)
    STATUS_MODULE_EVENT_SLOT(128)
    STATUS_MODULE_EVENT_SLOT(12C)
    STATUS_MODULE_EVENT_SLOT(130)
    STATUS_MODULE_EVENT_SLOT(134)
    STATUS_MODULE_EVENT_SLOT(138)
    STATUS_MODULE_EVENT_SLOT(13C)
    STATUS_MODULE_EVENT_SLOT(140)
    STATUS_MODULE_EVENT_SLOT(144)
    STATUS_MODULE_EVENT_SLOT(148)
    STATUS_MODULE_EVENT_SLOT(14C)
    STATUS_MODULE_EVENT_SLOT(150)
    STATUS_MODULE_EVENT_SLOT(154)
    STATUS_MODULE_EVENT_SLOT(158)
    STATUS_MODULE_EVENT_SLOT(15C)
    STATUS_MODULE_EVENT_SLOT(160)
    STATUS_MODULE_EVENT_SLOT(164)
    STATUS_MODULE_EVENT_SLOT(168)
    STATUS_MODULE_EVENT_SLOT(16C)
    STATUS_MODULE_EVENT_SLOT(170)
    STATUS_MODULE_EVENT_SLOT(174)
    STATUS_MODULE_EVENT_SLOT(178)
    STATUS_MODULE_EVENT_SLOT(17C)
    STATUS_MODULE_EVENT_SLOT(180)
    STATUS_MODULE_EVENT_SLOT(184)
    STATUS_MODULE_EVENT_SLOT(188)
    STATUS_MODULE_EVENT_SLOT(18C)
    STATUS_MODULE_EVENT_SLOT(190)
    STATUS_MODULE_EVENT_SLOT(194)
    STATUS_MODULE_EVENT_SLOT(198)
    STATUS_MODULE_EVENT_SLOT(19C)
    STATUS_MODULE_EVENT_SLOT(1A0)
    STATUS_MODULE_EVENT_SLOT(1A4)
    virtual void notifyArticleActionEvent(const ModuleEventParam* param);
};

#undef STATUS_MODULE_EVENT_SLOT

struct MantleTailSelfVptrSurface {
    u8 pad[0x3C];
    virtual void slot_000();
    virtual void slot_004();
    virtual void slot_008();
    virtual void slot_00C();
    virtual void slot_010();
    virtual void slot_014();
    virtual void slot_018();
    virtual void slot_01C();
    virtual void slot_020();
    virtual void slot_024();
    virtual void slot_028();
    virtual void slot_02C();
    virtual void slot_030();
    virtual void slot_034();
    virtual void slot_038();
    virtual void slot_03C();
    virtual void slot_040();
    virtual void slot_044();
    virtual void slot_048();
    virtual void slot_04C();
    virtual void slot_050();
    virtual void slot_054();
    virtual void slot_058();
    virtual void slot_05C();
    virtual void slot_060();
    virtual void slot_064();
    virtual void slot_068();
    virtual void slot_06C();
    virtual void slot_070();
    virtual void slot_074();
    virtual void slot_078();
    virtual void slot_07C();
    virtual void slot_080();
    virtual void slot_084();
    virtual void slot_088();
    virtual void slot_08C();
    virtual void slot_090();
    virtual void slot_094();
    virtual void slot_098();
    virtual void slot_09C();
    virtual void slot_0A0();
    virtual void* target();
};

extern "C" void __dl__FPv(void* ptr);
extern "C" void fn_27_1D81C8(u8* self, s16 arg);
extern "C" void fn_27_1D8370(u8* self, const ArticleActionParams* params);
extern "C" void fn_27_252D0(u8* self, s16 deleteFlag);
extern "C" void fn_27_13C90(u8* self, s16 deleteFlag);
extern "C" void fn_27_21038(u8* self, s16 deleteFlag);
extern "C" void __dt__16soModuleAccesserFv(u8* self, s16 deleteFlag);

extern "C" void fn_91_1A70(u8* self, s32 arg);
extern "C" void fn_91_1F00(u8* self, s16 deleteFlag);
extern "C" void fn_91_21B8(u8* self, s16 deleteFlag);
extern "C" void fn_91_2258(u8* self, s16 deleteFlag);
extern "C" void fn_91_2818(u8* self, s16 deleteFlag);
extern "C" void fn_91_6308(u8* self, s16 deleteFlag);
extern "C" void fn_91_6364(u8* self, s16 deleteFlag);
extern "C" void fn_91_63C0(u8* self, s16 deleteFlag);
extern "C" void fn_91_64A8(u8* self, s16 deleteFlag);
extern "C" void fn_91_6714(u8* self, s16 deleteFlag);
extern "C" void fn_91_6770(u8* self, s16 deleteFlag);
extern "C" void fn_91_67DC(u8* self, s16 deleteFlag);
extern "C" void fn_91_683C(u8* self, s16 deleteFlag);
extern "C" void fn_91_689C(u8* self, s16 deleteFlag);
extern "C" void fn_91_68F8(u8* self, s16 deleteFlag);
extern "C" void fn_91_6984(u8* self, s16 deleteFlag);
extern "C" void fn_91_6A0C(u8* self, s16 deleteFlag);
extern "C" void fn_91_6A78(u8* self, s16 deleteFlag);
extern "C" void fn_91_6AF0(u8* self, s16 deleteFlag);
extern "C" void fn_91_6B30(u8* self, s16 deleteFlag);

extern "C" u8 lbl_91_data_7EFC[];
extern "C" const f32 lbl_91_rodata_30;
extern "C" const f32 lbl_91_rodata_34;

extern "C" u8* fn_91_FA44(u8* self, s16 deleteFlag);
extern "C" u8* fn_91_FAA0(u8* self, s16 deleteFlag);
extern "C" u8* fn_91_FC34(u8* self, s16 deleteFlag);
extern "C" u8* fn_91_FC94(u8* self, s16 deleteFlag);
extern "C" u8* fn_91_FDC4(u8* self, s16 deleteFlag);

#define DELETE_IF_REQUESTED(self, deleteFlag) \
    do {                                      \
        if (static_cast<s16>(deleteFlag) > 0) \
            __dl__FPv(self);                  \
    } while (false)

extern "C" u8* fn_91_F9D4(u8* self, s32 deleteFlag) {
    if (self != 0) {
        s32 minusOne = -1;
        s32 zero = 0;
        fn_91_FA44(self + 0xCC, static_cast<s16>(minusOne));
        fn_27_1D81C8(self, static_cast<s16>(zero));
        DELETE_IF_REQUESTED(self, deleteFlag);
    }
    return self;
}

#pragma dont_inline on
extern "C" u8* fn_91_FA44(u8* self, s16 deleteFlag) {
    if (self != 0) {
        s32 zero = 0;
        fn_91_FAA0(self, static_cast<s16>(zero));
        DELETE_IF_REQUESTED(self, deleteFlag);
    }
    return self;
}
#pragma dont_inline reset

extern "C" u8* fn_91_FAA0(u8* self, s16 deleteFlag) {
    if (self != 0) {
        s32 minusOne = -1;
        fn_91_6308(self + 0x1240, static_cast<s16>(minusOne));
        fn_91_6364(self + 0x1228, static_cast<s16>(minusOne));
        fn_91_63C0(self + 0x108C, static_cast<s16>(minusOne));
        fn_91_64A8(self + 0x102C, static_cast<s16>(minusOne));
        fn_91_2258(self + 0x0FF0, static_cast<s16>(minusOne));
        fn_91_6714(self + 0x0FD8, static_cast<s16>(minusOne));
        fn_91_6770(self + 0x0E74, static_cast<s16>(minusOne));
        fn_91_67DC(self + 0x0E0C, static_cast<s16>(minusOne));
        fn_91_683C(self + 0x0E00, static_cast<s16>(minusOne));
        fn_91_689C(self + 0x0DD8, static_cast<s16>(minusOne));
        fn_91_68F8(self + 0x0D68, static_cast<s16>(minusOne));
        fn_91_FC34(self + 0x0D1C, static_cast<s16>(minusOne));
        fn_91_FC94(self + 0x0B10, static_cast<s16>(minusOne));
        fn_91_6A0C(self + 0x0930, static_cast<s16>(minusOne));
        fn_91_6A78(self + 0x0900, static_cast<s16>(minusOne));
        fn_91_6AF0(self + 0x08F0, static_cast<s16>(minusOne));
        fn_91_1F00(self + 0x08D8, static_cast<s16>(minusOne));
        __dt__16soModuleAccesserFv(self + 0x07F8, static_cast<s16>(minusOne));
        fn_91_6B30(self, static_cast<s16>(minusOne));
        DELETE_IF_REQUESTED(self, deleteFlag);
    }
    return self;
}

extern "C" u8* fn_91_FBD8(u8* self, s32 deleteFlag) {
    if (self != 0) {
        s32 zero = 0;
        fn_91_21B8(self, static_cast<s16>(zero));
        DELETE_IF_REQUESTED(self, deleteFlag);
    }
    return self;
}

#pragma dont_inline on
extern "C" u8* fn_91_FC34(u8* self, s16 deleteFlag) {
    if (self != 0) {
        fn_27_252D0(self + 4, -1);
        DELETE_IF_REQUESTED(self, deleteFlag);
    }
    return self;
}
#pragma dont_inline reset

#pragma dont_inline on
extern "C" u8* fn_91_FC94(u8* self, s16 deleteFlag) {
    if (self != 0) {
        fn_27_13C90(self + 0x9C, -1);
        fn_27_21038(self + 0x88, -1);
        fn_91_6984(self, -1);
        DELETE_IF_REQUESTED(self, deleteFlag);
    }
    return self;
}
#pragma dont_inline reset

extern "C" u8* fn_91_FD0C(u8* self, s32 deleteFlag) {
    if (self != 0) {
        s32 zero = 0;
        fn_91_2818(self, static_cast<s16>(zero));
        DELETE_IF_REQUESTED(self, deleteFlag);
    }
    return self;
}

extern "C" u8* fn_91_FD68(u8* self, s32 deleteFlag) {
    if (self != 0) {
        s32 zero = 0;
        fn_91_FDC4(self, static_cast<s16>(zero));
        DELETE_IF_REQUESTED(self, deleteFlag);
    }
    return self;
}

#pragma dont_inline on
extern "C" u8* fn_91_FDC4(u8* self, s16 deleteFlag) {
    if (self != 0) {
        DELETE_IF_REQUESTED(self, deleteFlag);
    }
    return self;
}
#pragma dont_inline reset

extern "C" u8* fn_91_FE04(u8* self, u8* owner) {
    fn_91_1A70(self, 0);
    *reinterpret_cast<u8**>(self) = lbl_91_data_7EFC;
    *reinterpret_cast<u8**>(self + 8) = owner;
    *reinterpret_cast<s32*>(self + 0x0C) = -1;
    return self;
}

extern "C" void fn_91_FE5C(u8* self, void* actionRoot, void* resource, void* command, void* value) {
    Vec3f pos;
    pos.x = lbl_91_rodata_34;
    pos.y = lbl_91_rodata_34;
    pos.z = lbl_91_rodata_34;

    ArticleActionParams params;
    params.actionRoot = actionRoot;
    params.resource0 = resource;
    params.resource1 = resource;
    params.resource2 = resource;
    params.bone0 = -1;
    params.bone1 = -1;
    params.zero0 = 0;
    params.zero1 = 0;
    u32 posXBits = *reinterpret_cast<u32*>(&pos.x);
    u32 posYBits = *reinterpret_cast<u32*>(&pos.y);
    *reinterpret_cast<u32*>(&params.pos.x) = posXBits;
    *reinterpret_cast<u32*>(&params.pos.y) = posYBits;
    *reinterpret_cast<u32*>(&params.pos.z) = *reinterpret_cast<u32*>(&pos.z);
    params.angle = lbl_91_rodata_34;
    params.command = command;
    params.zero2 = 0;
    params.kind = 2;
    params.flags80 = 0x80;
    params.zero3 = 0;
    params.eventId = 0x35F;
    params.zero4 = 0;
    params.flags0 |= 0xC0;
    params.flags0 &= ~0x30;
    params.flags0 |= 0x08;
    reinterpret_cast<ArticleActionFlag0Bits*>(&params.flags0)->low = 0;
    reinterpret_cast<MantleTailFlagBits*>(&params.flags1)->b0 = 0;
    reinterpret_cast<MantleTailFlagBits*>(&params.flags1)->enabled = 0;
    fn_27_1D8370(self, &params);

    ModuleEventParam event;
    event.enabled = value != 0 ? 1 : 0;
    event.zero = lbl_91_rodata_34;
    event.scale = lbl_91_rodata_30;
    event.bytes[0] = 0;
    event.bytes[1] = 0;
    event.bytes[2] = 0;
    event.bytes[3] = 0;

    u8* owner = *reinterpret_cast<u8**>(self + 0x60);
    u8* moduleAccesser = *reinterpret_cast<u8**>(owner + 0xD8);
    void* statusModule = *reinterpret_cast<void**>(moduleAccesser + 0x08);
    reinterpret_cast<soStatusModuleArticleEventSurface*>(statusModule)->notifyArticleActionEvent(&event);
}

extern "C" u32 fn_91_FF8C(u8* self) {
    return *reinterpret_cast<u32*>(self + 0xC0);
}

extern "C" u32 fn_91_FF94(u8* self) {
    return *reinterpret_cast<u32*>(self + 0x28);
}

extern "C" void* fn_91_FF9C(u8* self) {
    return reinterpret_cast<MantleTailSelfVptrSurface*>(self)->target();
}

extern "C" s32 fn_91_FFAC(u8* self) {
    return reinterpret_cast<MantleTailFlagBits*>(self + 0xA4)->enabled != 0 ? 1 : 0;
}

extern "C" void fn_91_FFC0(u8* self, s32 value) {
    reinterpret_cast<MantleTailFlagBits*>(self + 0xA4)->enabled = value;
}

extern "C" s32 fn_91_FFD0(u8*, s32 value) {
    return static_cast<s8>(value) == 0x0C ? 1 : 0;
}

