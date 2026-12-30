// 0x1042b042 OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S2 *f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; short unk3c; char unk3e; char f3f; };
extern char g_104d1d66;
int fn_1043bbc8(S1 *);
int fn_1042addd(S1 *);

int fn_1042b042(S1 *a)
{
    if (g_104d1d66) {
        if (!(a->f24->f3f & 8)) {
            fn_1043bbc8(a);
        }
    } else {
        fn_1043bbc8(a);
    }
    return fn_1042addd(a);
}
