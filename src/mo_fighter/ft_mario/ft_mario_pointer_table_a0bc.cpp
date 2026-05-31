#include <types.h>
#include "src/mo_fighter/ft_mario/ft_mario_layout_types.hpp"

#pragma optimization_level 2
#pragma opt_strength_reduction off
#pragma schedule off

extern "C" void fn_91_A0BC(u8* self, u8* source) {
    ftMarioPointerTableSource* sourceTable =
        reinterpret_cast<ftMarioPointerTableSource*>(source);

    for (s32 i = 0; i < 2; i++) {
        u8* table7C;
        u8* table80;
        u8* table84;
        ftMarioCompactPointerRow* compact;
        u32 compactOffset;
        u32 tableOffset = i;
        tableOffset <<= 6;
        u8* tableBase;
        u8* compactBase;
        u8* table88 = 0;
        u8* direct7C = sourceTable->table7C;

        tableBase = self + tableOffset;
        ftMarioPointerTableRow* table =
            reinterpret_cast<ftMarioPointerTableRow*>(tableBase);
        table->table7C0 = direct7C;
        table7C = sourceTable->table7C;
        table->table7C4 = table7C + 0x04;
        table->table7C8 = table7C + 0x08;
        table->table7CC = table7C + 0x0C;
        table->table7C10 = table7C + 0x10;

        u8* secondDirect = sourceTable->table80;
        table->table800 = secondDirect;
        table80 = sourceTable->table80;
        table->table804 = table80 + 0x04;
        table->table808 = table80 + 0x08;

        u8* thirdDirect = sourceTable->table84;
        table->table840 = thirdDirect;
        table84 = sourceTable->table84;
        table->table844 = table84 + 0x04;
        table->table848 = table84 + 0x08;
        table->table84C = table84 + 0x0C;
        table->table8410 = table84 + 0x10;

        table88 = sourceTable->table88;
        table->table884 = table88 + 0x04;
        table->table88C = table88 + 0x0C;

        u8* compactDirect = sourceTable->table88;
        compactOffset = i;
        compactOffset <<= 4;
        compactBase = self + compactOffset + 0x90;
        compact = reinterpret_cast<ftMarioCompactPointerRow*>(
            compactBase);
        compact->table880 = compactDirect;
        compact->table888 = table88 + 0x08;
        compact->table8810 = table88 + 0x10;
    }
}

#pragma opt_strength_reduction reset
#pragma schedule reset
#pragma optimization_level reset
