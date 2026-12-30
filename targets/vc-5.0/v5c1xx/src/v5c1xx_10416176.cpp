// 0x10416176 OPEN flags=/O2 size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { short unk0; char unk2; char f3; char unk4; char f5; };
struct S2 { char unk0; char f1; char f2; };
struct S3 { char unk0; char f1; short unk2; S4 *f4; };
struct S4 { unsigned short f0; short unk2; int f4; };
S2 *fn_104161e7(int);
S3 *fn_10407a5d(S2 *);
int fn_10415cb0(S1 *);
S2 *fn_10410239(int, S2 *);

S2 *fn_10416176(S1 *a, int b)
{
    S3 *v1;
    S2 *v5;

    v5 = fn_104161e7(b);
    if (!((0x40 & a->f5))) {
L10416191:
        if (fn_10415cb0(a)) {
            goto L104161d8;
        }
L1041619e:
        if ((a->f3 & 4)) {
            goto L1045d28f;
        }
L104161a8:
        return v5;
    }
    v1 = fn_10407a5d(v5);
    if (((v1->f1 & 7) != 3) || ((v1->f4->f4) || (!(v1->f4->f0 & 0x240)))) {
        goto L10416191;
    }
    v5->f2 = v5->f2 | 1;
    goto L10416191;
L104161d8:
    v5 = fn_10410239(0x3d, v5);
    goto L1041619e;
L1045d28f:
    v5->f1 |= 8;
    goto L104161a8;
}
