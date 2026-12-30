// 0x10408d08 OPEN flags=/O2 size=140
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; S2 *f38; S2 *fn_10403c84(int); S2 *fn_10408d08(int a); };
struct S2 { short unk0; char f2; char f3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char f20; };
extern int g_104d1bcc;
extern char g_104de338;
int fn_1040e3ae(S2 *);
int fn_1042ce7b(S2 *);
S2 *fn_10425a43(S2 *);
int fn_10425b40(S2 *, int);
int fn_10425fc0(S2 *);

S2 *S1::fn_10408d08(int a)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;

    v0 = this->fn_10403c84(a);
    this->f38 = v0;
    if (!v0) {
        return v0;
    }
    if ((v0->f3 & 4)) {
        return 0;
    }
    if ((v0->f20 & 7) != 1) {
        if (fn_1040e3ae(v0)) {
            if (!g_104de338) {
                if (!(g_104d1bcc & 0x200000)) {
                    v1 = this->f38;
                    if ((v1->f2 & 4)) {
                        fn_1042ce7b(v1);
                        v2 = fn_10425a43(this->f38);
                        this->f38 = v2;
                        fn_10425b40(v2, 0);
                    }
                    fn_10425fc0(this->f38);
                }
            }
        }
        v3 = this->f38;
    } else {
        v3 = v0;
    }
    return v3;
}
