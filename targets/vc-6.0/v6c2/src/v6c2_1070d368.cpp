// 0x1070d368 OPEN flags=/O2 /Gr /Ow size=21
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the object's code at offset 38 has no counterpart in the target
// DISTANCE order=55 size=91 slots=0 regs_local=0 regs_eval=0 bytes=15
// HshGetLeafVal in the debug symbols of a later release of this program.
struct SYM { unsigned f0; int unk4[6]; unsigned f1c; int unk20[2]; unsigned f28; };
struct TUPLE { int unk0[2]; unsigned char f8; char unk9[11]; union { SYM *f14; unsigned f14u; }; union { unsigned f18; TUPLE *next; SYM *f18s; }; unsigned f1c; };

unsigned fn_1070d368(TUPLE *t)
{
    if (!t)
        return 0;
    switch (t->f8) {
    case 1:
    case 2:
    case 3:
        return t->f14->f1c;
    case 4:
        return t->f14->f28;
    case 7:
        return t->f18;
    case 9:
        return t->f14->f0;
    case 5:
    case 6:
        return t->next->f1c;
    case 11:
        return t->f14u;
    default:
        __assume(0);
    }
}
