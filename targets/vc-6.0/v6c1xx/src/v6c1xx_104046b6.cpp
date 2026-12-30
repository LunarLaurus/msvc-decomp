// 0x104046b6 OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; S2 *f4; int unk8; unsigned char fc_0 : 4; unsigned char fc_4 : 1; unsigned char fc_5 : 1; unsigned char fc_6 : 2; char unkd; short unke; int unk10[10]; int f38; int unk3c; int unk40; int unk44; int unk48; int f4c; int unk50; char unk54; unsigned char f55_0 : 6; unsigned char f55_6 : 2; unsigned char f56_0 : 1; unsigned char f56_1 : 7; int fn_10403104(int); void fn_104046b6(void); };
struct S2 { int unk0[14]; S3 *f38; };
struct S3 { S4 *fn_1040fcd7(void); };
struct S4 { unsigned char f0; };
int fn_10488c94(int, int, int);

void S1::fn_104046b6(void)
{
    int v2;

    if (this->fc_4) {
        goto L104046c2;
    }
    for (;;) {
        return;
L104046c2:
        if (!this->fc_5 || this->f55_6) {
            return;
        }
        if (this->f4c != 7) {
            if (this->f4c != 8) {
                goto L104787c2;
            }
        }
        if (this->f56_0) {
            return;
        }
        if ((bool)((*(unsigned short *)&this->f4->f38->fn_1040fcd7()->f0 >> 7) & 1)) {
            goto L104787c2;
        }
    }
L104787c2:
    if ((v2 = this->f38) == 0) {
        v2 = this->fn_10403104(5);
    }
    fn_10488c94(0x1f5, 0x53, v2);
}
