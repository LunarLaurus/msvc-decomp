// 0x1077483c OPEN flags=/O2 /Gr /Ow size=652
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the target's byte at 0x10774a9a, inside the 652 bytes the function list...
// DISTANCE order=163 size=244 slots=0 regs_local=0 regs_eval=1 bytes=6
// MdPrintSpecial in the debug symbols of a later release of this program.
struct LEAF { int unk0[7]; int f1c; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; short unk10; unsigned char f12; char unk13; int unk14; union { TUPLE *f18; LEAF *leaf; }; TUPLE *f1c; };
extern int g_107ae02c;
extern int g_107a049c[];
extern char g_107a0a2c[];
extern const char *g_107a9190[];
int __cdecl fn_10796518(const char *, ...);
void fn_10774bbd(TUPLE *);
void fn_10774ef4(TUPLE *, TUPLE *, int);

int fn_1077483c(TUPLE *t)
{
    switch (t->f4) {
    case 0xa9:
        fn_10774bbd(t);
        g_107ae02c += fn_10796518("%d", t->f12);
        break;
    case 0x113:
    case 0x115:
        fn_10774bbd(t);
        g_107ae02c += fn_10796518("SHORT ");
        fn_10774ef4(t, t->f18, 4);
        break;
    case 0xca:
    case 0xcb:
        fn_10774bbd(t);
        fn_10774ef4(t, t->f18, t->fa & 0xfff);
        g_107ae02c += fn_10796518(", ");
        fn_10774ef4(t, t->f18->next, t->fa & 0xfff);
        g_107ae02c += fn_10796518(", ");
        fn_10774ef4(t, t->f18->next->next, 1);
        break;
    case 0x5a:
    case 0x5b:
    case 0x62:
    case 0x63:
        fn_10774bbd(t);
        fn_10774ef4(t, t->f1c, t->fa & 0xfff);
        break;
    case 0x60:
        fn_10774bbd(t);
        fn_10774ef4(t, t->f18, t->fa & 0xfff);
        break;
    case 0x56:
        fn_10774bbd(t);
        fn_10774ef4(t, t->f18, t->f18->fa & 0xfff);
        break;
    case 0x52:
    case 0x53:
    case 0x5c:
    case 0x5d:
    case 0xd1:
    case 0xd2:
        fn_10774bbd(t);
        fn_10774ef4(t, t->f18->next, t->fa & 0xfff);
        break;
    case 0xa3:
        fn_10774bbd(t);
        g_107ae02c += fn_10796518("%s, ", g_107a9190[t->f1c->leaf->f1c]);
        fn_10774ef4(t, t->f18, t->fa & 0xfff);
        g_107ae02c += fn_10796518(", ");
        fn_10774ef4(t, t->f18->next, t->fa & 0xfff);
        break;
    case 0x21:
        return 0;
    default:
        if (!(g_107a049c[t->f4] & 1) || g_107a0a2c[t->f4] != 2 || t->f18->next->f4 == 0x149)
            return 0;
        fn_10774bbd(t);
        fn_10774ef4(t, t->f18->next, t->fa & 0xfff);
        break;
    }
    return 1;
}
