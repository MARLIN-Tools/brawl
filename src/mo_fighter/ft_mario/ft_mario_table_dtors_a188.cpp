#include <types.h>
#include "src/mo_fighter/ft_mario/ft_mario_layout_types.hpp"

#pragma schedule off
#pragma optimization_level 2

extern "C" u8* __dt__21ftExtendParamAccesserFv(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

extern "C" u8* fn_91_A188(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyFlag = 0;
        if (result != 0) {
            __dt__21ftExtendParamAccesserFv(result, destroyFlag);
        }

        if (shouldDelete > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_A1E8(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyFlag = 0;
        __dt__21ftExtendParamAccesserFv(result, destroyFlag);

        if (shouldDelete > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma peephole off

extern "C" void fn_91_A244(u8* self, u8* source) {
    ftMarioPointerTableSource* sourceTable =
            reinterpret_cast<ftMarioPointerTableSource*>(source);

        for (s32 i = 0; i < 2; i++) {
            register s32 tableOffset = static_cast<u32>(i) << 6;
            register u8* table7C;
            register u8* table80;
            register u8* table84;
            register u8* table88;
            register ftMarioCompactPointerRow* compact;
            u8* direct7C = sourceTable->table7C;
            register ftMarioPointerTableRow* table =
                reinterpret_cast<ftMarioPointerTableRow*>(self + tableOffset);
            table->table7C0 = direct7C;
            table7C = sourceTable->table7C;
            table->table7C4 = table7C + 0x04;
            table->table7C8 = table7C + 0x08;
            table->table7CC = table7C + 0x0C;
            table->table7C10 = table7C + 0x10;

            table->table800 = sourceTable->table80;
            table80 = sourceTable->table80;
            table->table804 = table80 + 0x04;
            table->table808 = table80 + 0x08;

            table->table840 = sourceTable->table84;
            table84 = sourceTable->table84;
            table->table844 = table84 + 0x04;
            table->table848 = table84 + 0x08;
            table->table84C = table84 + 0x0C;
            table->table8410 = table84 + 0x10;

            table88 = sourceTable->table88;
            table->table884 = table88 + 0x04;
            table->table88C = table88 + 0x0C;

            register s32 compactOffset = static_cast<u32>(i) << 4;
            u8* direct88 = sourceTable->table88;
            compact = reinterpret_cast<ftMarioCompactPointerRow*>(
                self + compactOffset + 0x90);
            compact->table880 = direct88;
            compact->table888 = table88 + 0x08;
            compact->table8810 = table88 + 0x10;
        }
}


#pragma peephole reset

extern "C" u8* fn_91_A30C(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyFlag = 0;
        if (result != 0) {
            __dt__21ftExtendParamAccesserFv(result, destroyFlag);
        }

        if (shouldDelete > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma optimization_level reset

