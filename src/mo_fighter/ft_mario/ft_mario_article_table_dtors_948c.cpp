#include <types.h>

#pragma optimization_level 2

extern "C" u8* fn_27_125E20(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C74E8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1938(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1AC4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1E48(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_8870(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_8E04(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_8E9C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_8F28(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_8FB4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_9040(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_90CC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_9158(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_91E4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_9270(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_9358(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_93C4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_9450(u8* self, s32 articleId);
extern "C" u8* fn_91_953C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_9614(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_9698(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

struct MarioArticleSurface {
    virtual u32 isLocked();
    virtual void* getSlot(s32 id);
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual u32 getCount();
};

struct MarioArticleInitEntry {
    s32 id;
    u32 value;
};

extern "C" void fn_91_948C(u8* self, s32 articleId, MarioArticleInitEntry* entries) {
    MarioArticleSurface* article =
        reinterpret_cast<MarioArticleSurface*>(fn_91_9450(self, articleId));
    s32 i;
    u32 value;

    if (article->isLocked() != 1 && entries != 0) {
        for (i = 0; ; i++) {
            if (i >= static_cast<s32>(article->getCount())) {
                break;
            }

            MarioArticleInitEntry* entry = entries + i;
            if (entry->id < 0) {
                break;
            }

            value = entry->value;
            *reinterpret_cast<u32*>(article->getSlot(entry->id)) = value;
        }
    }
}

extern "C" u8* fn_91_953C(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;

        fn_91_93C4(result + 0x1480, destroyKind);
        fn_91_9358(result + 0x135C, destroyKind);
        fn_91_9270(result + 0x1230, destroyKind);
        fn_91_91E4(result + 0x1104, destroyKind);
        fn_91_9158(result + 0x0FD8, destroyKind);
        fn_91_90CC(result + 0x0EAC, destroyKind);
        fn_91_9040(result + 0x0D80, destroyKind);
        fn_91_8FB4(result + 0x0C54, destroyKind);
        fn_91_8F28(result + 0x0B28, destroyKind);
        fn_91_8E9C(result + 0x09FC, destroyKind);
        fn_91_8E04(result, destroyKind);

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_9614(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;

        fn_91_953C(result + 0x2BEF4, destroyKind);
        fn_27_C74E8(result + 0x2BEE4, destroyKind);
        s32 zeroKind = 0;
        fn_91_8870(result, static_cast<s16>(zeroKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_9698(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;

        fn_91_1E48(result + 0x2DB28, destroyKind);
        fn_91_1AC4(result + 0x2D670, destroyKind);
        fn_91_1938(result + 0x2D634, destroyKind);
        fn_91_9614(result + 0x194, destroyKind);
        s32 zeroKind = 0;
        fn_27_125E20(result, static_cast<s16>(zeroKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_9738(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;

        fn_27_C74E8(result + 0x2DBD8, destroyKind);
        s32 zeroKind = 0;
        fn_91_9698(result, static_cast<s16>(zeroKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma optimization_level reset

