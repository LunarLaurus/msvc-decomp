// 0x1040d1cd OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned short f0; short unk2; S1 *f4; int f8; int fn_1040d1cd(void); int fn_1040d245(void); int fn_1040d437(void); };
extern S1 *g_104d14c8;
int fn_1041fc68(S1 *);
int fn_104b35c4(S1 *);

int S1::fn_1040d1cd(void)
{
    short v0;
    S1 *v2;
    int v4;
    int v6;

    if ((bool)((this->f0 >> 7) & 1)) {
        if ((v0 = this->f0 & 0x8f) != 0x83) {
            return v0 != 0x8a ? v0 != 0x8e ? 4 : fn_1041fc68(this) : fn_104b35c4(this);
        }
        v2 = this;
        do {
            v2 = v2->f4;
        } while ((bool)((*(unsigned short *)&v2->f0 >> 7) & 1));
        if ((v2->f0 & 0xfff) == 0x802) {
            return this->f8 * (v4 = g_104d14c8->fn_1040d245());
        }
        return this->f8 * (v6 = this->fn_1040d437());
    }
    return this->fn_1040d245();
}
