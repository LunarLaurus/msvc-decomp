// 0x10724d6a OPEN flags=/O2 /Gr /Ow size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S1 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; };
struct S2 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S3 *f30; S2 *f34; };
struct S3 { int f0; };
S3 *fn_107018fc(int, int);

S3 *fn_10724d6a(S1 *a, S2 *b)
{
    int v4;
    S3 *v8;

    v8 = b->f30;
    if (v8) {
        if (!(b->f4 == 0xd)) {
            if (b->f34) {
                b = b->f34;
            }
            v4 = b->f30->f0;
            do {
                v8 = fn_107018fc(a->f38, v4);
                a = a->f8;
            } while (a);
        }
    }
    return v8;
}
