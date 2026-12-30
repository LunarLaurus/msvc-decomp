// 0x1044772b OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { short unk0; char f2; char unk3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; char f1c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; };
S2 *fn_10447500(int, int);
int fn_1044b7da(int, S1 *);

char fn_1044772b(int a, S1 *b)
{
    if (!(b->f2 & 4)) {
        return fn_1044b7da(a, b);
    }
    return fn_10447500(a, b->f20->f10)->f1c;
}
