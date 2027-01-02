// 0x107364cd OPEN flags=/O2 /Gr /Oa size=530
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// MscSWSaveRestoreLoc in the debug symbols of a later release of this program.
struct ARC;
struct BLOCK { BLOCK *next; int unk4; ARC *f8; ARC *fc; int unk10[7]; unsigned int f2c; int unk30[15]; short f6c; };
struct ARC { ARC *next; ARC *f4; BLOCK *f8; BLOCK *fc; };
struct GRAPH { BLOCK *f0; };
struct FUNC { int unk0[2]; GRAPH *f8; };
struct LOC;
void fn_107366df(LOC **, int, BLOCK *, ARC *, const char *);

void fn_107364cd(FUNC *func, LOC **saves, LOC **restores)
{
    BLOCK *block;
    BLOCK *from;
    BLOCK *to;
    ARC *arc;
    unsigned int any;
    unsigned int all;
    int reg;

    for (block = func->f8->f0; block; block = block->next) {
        any = 0;
        if (block->f8) {
            all = ~0;
            for (arc = block->f8; arc; arc = arc->f4) {
                any |= arc->f8->f2c;
                all &= arc->f8->f2c;
            }
        } else
            all = 0;
        for (reg = 4; reg <= 8; reg++) {
            if (block->f2c & 1 << reg && !(all & 1 << reg)) {
                if (!(any & 1 << reg))
                    fn_107366df(&saves[reg], reg, block, 0, "save");
                else {
                    for (arc = block->f8; arc; arc = arc->f4) {
                        from = arc->f8;
                        if (!(from->f2c & 1 << reg)) {
                            if (from->fc && !from->fc->next)
                                fn_107366df(&saves[reg], reg, from, 0, "save");
                            else if (from->f6c == arc->fc->f6c - 1)
                                fn_107366df(&saves[reg], reg, from, arc, "save");
                            else
                                fn_107366df(&saves[reg], reg, 0, arc, "save");
                        }
                    }
                }
            }
        }
        any = 0;
        if (block->fc) {
            all = ~0;
            for (arc = block->fc; arc; arc = arc->next) {
                any |= arc->fc->f2c;
                all &= arc->fc->f2c;
            }
        } else
            all = 0;
        for (reg = 4; reg <= 8; reg++) {
            if (block->f2c & 1 << reg && !(all & 1 << reg)) {
                if (!(any & 1 << reg))
                    fn_107366df(&restores[reg], reg, block, 0, "restore");
                else {
                    for (arc = block->fc; arc; arc = arc->next) {
                        to = arc->fc;
                        if (!(to->f2c & 1 << reg)) {
                            if (to->f8 && !to->f8->f4)
                                fn_107366df(&restores[reg], reg, to, 0, "restore");
                            else if (arc->f8->f6c == to->f6c - 1)
                                fn_107366df(&restores[reg], reg, arc->f8, arc, "restore");
                            else
                                fn_107366df(&restores[reg], reg, 0, arc, "restore");
                        }
                    }
                }
            }
        }
    }
}
