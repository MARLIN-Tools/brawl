#include <types.h>

#pragma optimization_level 2

extern "C" u8* fn_27_1A09B4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C7770(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_61D0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_622C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_62C8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_8CBC();
extern "C" u8* fn_91_92FC(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

#define MARIO_SMALL_DESTRUCTOR(name)                                   \
    extern "C" u8* name(u8* self, s16 shouldDelete) {                 \
        u8* result = self;                                             \
                                                                       \
        if (result != 0) {                                             \
            s16 destroyKind = -1;                                      \
                                                                       \
            fn_91_622C(result + 0xDC, destroyKind);                    \
            fn_91_62C8(result + 0xC0, destroyKind);                    \
            fn_91_61D0(result + 0x14, destroyKind);                    \
                                                                       \
            if (result != 0) {                                         \
                fn_27_C7770(result, destroyKind);                      \
            }                                                          \
                                                                       \
            if (static_cast<s16>(shouldDelete) > 0) {                  \
                __dl__FPv(result);                                     \
            }                                                          \
        }                                                              \
                                                                       \
        return result;                                                 \
    }

MARIO_SMALL_DESTRUCTOR(fn_91_8E9C)
MARIO_SMALL_DESTRUCTOR(fn_91_8F28)
MARIO_SMALL_DESTRUCTOR(fn_91_8FB4)
MARIO_SMALL_DESTRUCTOR(fn_91_9040)
MARIO_SMALL_DESTRUCTOR(fn_91_90CC)
MARIO_SMALL_DESTRUCTOR(fn_91_9158)
MARIO_SMALL_DESTRUCTOR(fn_91_91E4)
MARIO_SMALL_DESTRUCTOR(fn_91_9270)

extern "C" u8* fn_91_92FC(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_1A09B4(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_9358(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;

        fn_91_92FC(result + 0x50, destroyKind);
        fn_91_622C(result, destroyKind);

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

MARIO_SMALL_DESTRUCTOR(fn_91_93C4)

#pragma optimization_level reset

extern "C" u8* fn_91_9450(u8* self, s32 articleId) {
    switch (articleId) {
    case 0:
        return self;

    case 1:
        return self + 0x470;

    case 2:
        return fn_91_8CBC();

    default:
        return fn_91_8CBC();
    }
}

#undef MARIO_SMALL_DESTRUCTOR
