#include <types.h>

extern "C" void __dl__FPv(void* ptr);
extern "C" u8* fn_91_6124(u8* self, s16 deleteFlag);
extern "C" u8* fn_91_9738(u8* self, s16 deleteFlag);

extern "C" u8* fn_91_BE6C(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_BECC(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_BF2C(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_BF8C(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_BFEC(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C050(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C0AC(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C10C(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C16C(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C1DC(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C23C(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C29C(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C2FC(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C374(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C3D4(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C434(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C494(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C50C(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C568(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C5C8(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C628(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C6A0(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C700(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C760(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C7C0(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C838(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C894(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C8F4(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C954(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_C9CC(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_CA28(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_CA88(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_CAE8(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_CB60(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_CBBC(u8* self, s32 deleteFlag);

static void delete_if_requested(u8* self, s32 deleteFlag) {
    if (static_cast<s16>(deleteFlag) > 0) {
        __dl__FPv(self);
    }
}

#define BASE_DTOR(name, base)                                                     \
    extern "C" u8* name(u8* self, s32 deleteFlag) {                              \
        if (self != 0) {                                                          \
            base(self, 0);                                                        \
            delete_if_requested(self, deleteFlag);                                \
        }                                                                         \
        return self;                                                              \
    }

#define CHILD_DTOR(name, child, offset)                                           \
    extern "C" u8* name(u8* self, s32 deleteFlag) {                              \
        if (self != 0) {                                                          \
            child(self + offset, -1);                                             \
            delete_if_requested(self, deleteFlag);                                \
        }                                                                         \
        return self;                                                              \
    }

#define CHILD_AND_BASE_DTOR(name, child, offset, base)                            \
    extern "C" u8* name(u8* self, s32 deleteFlag) {                              \
        if (self != 0) {                                                          \
            child(self + offset, -1);                                             \
            base(self, 0);                                                        \
            delete_if_requested(self, deleteFlag);                                \
        }                                                                         \
        return self;                                                              \
    }

BASE_DTOR(fn_91_BE6C, fn_91_6124)
CHILD_DTOR(fn_91_BECC, fn_91_BE6C, 0x04)
CHILD_DTOR(fn_91_BF2C, fn_91_BECC, 0x08)
CHILD_DTOR(fn_91_BF8C, fn_91_BF2C, 0x04)
CHILD_DTOR(fn_91_BFEC, fn_91_BF2C, 0x04)

BASE_DTOR(fn_91_C050, fn_91_6124)
CHILD_DTOR(fn_91_C0AC, fn_91_C050, 0x04)
CHILD_DTOR(fn_91_C10C, fn_91_C0AC, 0x08)
CHILD_AND_BASE_DTOR(fn_91_C16C, fn_91_C10C, 0x60, fn_91_BFEC)

BASE_DTOR(fn_91_C1DC, fn_91_6124)
CHILD_DTOR(fn_91_C23C, fn_91_C1DC, 0x04)
CHILD_DTOR(fn_91_C29C, fn_91_C23C, 0x08)
CHILD_AND_BASE_DTOR(fn_91_C2FC, fn_91_C29C, 0x94, fn_91_C16C)

BASE_DTOR(fn_91_C374, fn_91_6124)
CHILD_DTOR(fn_91_C3D4, fn_91_C374, 0x04)
CHILD_DTOR(fn_91_C434, fn_91_C3D4, 0x08)
CHILD_AND_BASE_DTOR(fn_91_C494, fn_91_C434, 0xEC, fn_91_C2FC)

BASE_DTOR(fn_91_C50C, fn_91_C374)
CHILD_DTOR(fn_91_C568, fn_91_C50C, 0x04)
CHILD_DTOR(fn_91_C5C8, fn_91_C568, 0x08)
CHILD_AND_BASE_DTOR(fn_91_C628, fn_91_C5C8, 0x134, fn_91_C494)

BASE_DTOR(fn_91_C6A0, fn_91_6124)
CHILD_DTOR(fn_91_C700, fn_91_C6A0, 0x04)
CHILD_DTOR(fn_91_C760, fn_91_C700, 0x08)
CHILD_AND_BASE_DTOR(fn_91_C7C0, fn_91_C760, 0x17C, fn_91_C628)

BASE_DTOR(fn_91_C838, fn_91_6124)
CHILD_DTOR(fn_91_C894, fn_91_C838, 0x04)
CHILD_DTOR(fn_91_C8F4, fn_91_C894, 0x08)
CHILD_AND_BASE_DTOR(fn_91_C954, fn_91_C8F4, 0x1C8, fn_91_C7C0)

BASE_DTOR(fn_91_C9CC, fn_91_6124)
CHILD_DTOR(fn_91_CA28, fn_91_C9CC, 0x04)
CHILD_DTOR(fn_91_CA88, fn_91_CA28, 0x08)
CHILD_AND_BASE_DTOR(fn_91_CAE8, fn_91_CA88, 0x204, fn_91_C954)
BASE_DTOR(fn_91_CB60, fn_91_CAE8)
BASE_DTOR(fn_91_CBBC, fn_91_9738)

