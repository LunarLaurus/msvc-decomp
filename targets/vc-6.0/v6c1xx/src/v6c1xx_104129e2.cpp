// 0x104129e2 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { char unk0; char f1; short unk2; int unk4; int unk8; int unkc; int unk10; S2 *f14; };

void fn_104129e2(S1 *a)
{
    char v0;
    S2 *v1;

    if (!a) {
        return;
    }
    v0 = a->f0;
    if (v0 == 0x3d) {
        if (a->f14) {
            a->f14 = 0;
            return;
        }
        return;
    } else {
        if (v0 == 0x53) {
            v1 = a->f14;
            if ((v1->f1 & 7) == 4) {
                if (v1->f14) {
                    v1->f14 = 0;
                }
            }
        }
        return;
    }
}
