#ifndef FT_MARIO_LAYOUT_TYPES_HPP
#define FT_MARIO_LAYOUT_TYPES_HPP

#include <types.h>

class ftFighterBuildData;
class soModuleAccesser;

struct ftMarioEffectEntry {
    u8 pad_000[0x14];
    u8 commandStack[0xAC];
    u8 commandNode[0x1C];
    u8 pad_0DC[0x50];
};

struct ftMarioEffectTable {
    u8 storage[0x15AC];
};

struct ftMarioArticleAnchors {
    u8 article0[0x4B8];
    u8 article1[0xA8];
};

struct ftMarioPointerTableSource {
    u8 pad_000[0x7C];
    u8* table7C;
    u8* table80;
    u8* table84;
    u8* table88;
};

struct ftMarioPointerTableRow {
    u8* pad_000[4];
    u8* table7C0;
    u8* table7C4;
    u8* table7C8;
    u8* table7CC;
    u8* table7C10;
    u8* table800;
    u8* table804;
    u8* table808;
    u8* table840;
    u8* table844;
    u8* table848;
    u8* table84C;
    u8* table8410;
    u8* table884;
    u8* table88C;
};

struct ftMarioCompactPointerRow {
    u8* table880;
    u8* table888;
    u8* table8810;
};

struct ftMarioModules {
    u8 pad_0000[0x09D0];
    soModuleAccesser* accesser;
    u8 pad_09D4[0x0D4];
    u8* moduleBuildData;
    u8 pad_0AAC[0x2B448];
    ftMarioEffectTable effectTable;
};

struct ftMario {
    u8 fighterBase[0x194];
    ftMarioModules modules;
    u8 pad_2D634[0x3C];
    ftMarioArticleAnchors articles;
    u8 pad_2DBC0[0x10];
    void* commonData;
};

enum ftMarioLayoutOffset {
    ftMario_modules_offset = 0x194,
    ftMario_tail_setup_offset = 0x2D634,
    ftMario_article0_offset = 0x2D670,
    ftMario_article1_offset = 0x2DB28,
    ftMario_common_data_offset = 0x2DBD0,
    ftMarioModules_accesser_offset = 0x09D0,
    ftMarioModules_build_data_offset = 0x0AA8,
    ftMarioModules_effect_table_offset = 0x2BEF4,
    ftMarioModules_article_register_offset = 0x5870
};

#endif
