// 0x104065fc OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int f8; S2 *fc; int fn_104065fc(int); };
struct S2 { int fn_1040662b(int, int); };
extern unsigned int g_104d23b4;

int S1::fn_104065fc(int p1)
{
    int v1;
    int v0;

    if (this->f8 > ((p1 - 1) / g_104d23b4 + 1)) {
        goto L10494791;
    }
    for (v0 = (p1 - 1) / g_104d23b4 + 1; ; v0 = this->f8) {
        v1 = this->fc->fn_1040662b(v0, (int)this + 4);
        this->f0 = v1;
        return v1;
L10494791:
        ;
    }
}
