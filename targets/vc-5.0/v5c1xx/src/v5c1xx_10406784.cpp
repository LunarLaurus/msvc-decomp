// 0x10406784 OPEN flags=/O2 size=105
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char unk0; unsigned char f1; short unk2; S2 *f4; };
struct S2 { unsigned short f0; short unk2; S3 *f4; };
struct S3 { unsigned char f0; char unk1; short unk2; S3 *f4; };

short fn_10406784(S1 *p1)
{
    S3 *v3;

    if (p1) {
        if (p1->f1 & 4) {
            if (p1->f4) {
                if (p1->f4->f0 & 0x40) {
                    goto L104067c0;
                }
                do {
                    if ((p1->f4->f0 & 0x77) == 2) {
                        goto L104067cc;
                    }
                    if (((p1->f4->f0 & 0x77) != 1) || (p1->f4->f4 != 0)) {
                        return 0;
                    }
                    return 1;
L104067c0:
                    ;
                } while (p1->f4->f4 != 0);
                return 0x40;
            }
            return 0x80;
        }
        return 0;
L104067cc:
        if ((v3 = p1->f4->f4) == 0) {
L104067d3:
            return 2;
L104067d8:
            if (!(v3 = v3->f4)) {
                goto L104067d3;
            }
        }
        if ((v3->f0 & 0x77) == 2) {
            goto L104067d8;
        }
    }
    return 0;
}
