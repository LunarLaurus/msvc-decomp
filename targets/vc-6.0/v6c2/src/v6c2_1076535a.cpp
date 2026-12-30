// 0x1076535a OPEN flags=/O2 /Gr /Ow size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int f14; };
extern int g_107a903c;
int fn_1076a8ea(int, int);

int fn_1076535a(S1 *a)
{
    S2 *v1;

    v1 = a->f1c;
    if (!v1) {
        goto L1077f86a;
    }
    do {
        if ((v1->f8 != 0xb)) {
            goto L1077f860;
        }
        return v1->f14;
L1077f860:
        v1 = v1->f0;
    } while (v1);
L1077f86a:
    return fn_1076a8ea((int)&g_107a903c, 0x42e);
}
