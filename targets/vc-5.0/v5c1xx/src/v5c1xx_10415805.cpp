// 0x10415805 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
S1 *fn_10415844(int, int, S1 *);
S1 *fn_1049ef75(int, S1 *);
S1 *fn_1049fe00(int, S1 *, int);

S1 *fn_10415805(int p1, S2 *p2, S1 *p3)
{
    S1 *v0;
    int v2;

    if (!p2) {
        return 0;
    }
    if (!p3) {
        return p3;
    }
    if (p3->f0 == 0xee) {
        if ((v0 = fn_1049fe00(1, p3, 0)) == 0) {
            return 0;
        }
        p3 = v0;
    }
    v2 = p2->f10;
    return (char)p1 == -0x1c ? fn_1049ef75(v2, p3) : fn_10415844(p1, v2, p3);
}
