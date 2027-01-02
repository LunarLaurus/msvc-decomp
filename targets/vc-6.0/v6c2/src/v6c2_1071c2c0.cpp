// 0x1071c2c0 OPEN flags=/O2 /Gr /Ow size=206
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// CmdCanEnregImmed in the debug symbols of a later release of this program.
struct SYM { int unk0; unsigned char f4; };
struct OPERAND { OPERAND *next; int unk4; unsigned char f8; char unk9[15]; union { int value; SYM *f18; }; };
struct TUPLE { int unk0; unsigned f4; int unk8[4]; OPERAND *f18; OPERAND *f1c; };
extern SYM g_107ac8d4;
extern SYM g_107ac928;

int fn_1071c2c0(TUPLE *t)
{
    switch (t->f4) {
    case 1:
        if (t->f18->f8 == 7 && !t->f18->value && t->f1c->f8 == 1 && t->f1c->f18->f4 != 2)
            return 0;
        break;
    case 47:
        if (t->f18->next->f8 == 7 && !t->f18->next->value && t->f18->f8 == 1 && t->f18->f18->f4 != 2)
            return 0;
        break;
    case 45:
    case 50:
        if (t->f1c->f8 == 1 && (t->f1c->f18 == &g_107ac928 || t->f1c->f18 == &g_107ac8d4))
            return 0;
        break;
    case 4:
    case 6:
    case 8:
    case 10:
    case 11:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0xa3:
    case 0xc1:
    case 0xca:
    case 0xcb:
    case 0x11a:
    case 0x166:
    case 0x178:
        return 0;
    }
    return 1;
}
