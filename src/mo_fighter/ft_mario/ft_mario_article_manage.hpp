#ifndef FT_MARIO_ARTICLE_MANAGE_HPP
#define FT_MARIO_ARTICLE_MANAGE_HPP

#include <types.h>
#include <wn/weapon.h>

enum ftMarioArticleKind {
    ftMarioArticleKind_Mantle = 0,
    ftMarioArticleKind_Fireball = 1,
    ftMarioArticleKind_Pump = 2,
    ftMarioArticleKind_HugeFlame = 3,
};

struct ftMarioGenerateArticleManageSurface {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual u32 commandRaw(s32 arg1, s32 arg2);
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual Weapon* getArticle(ftMarioArticleKind articleKind);
};

#endif
