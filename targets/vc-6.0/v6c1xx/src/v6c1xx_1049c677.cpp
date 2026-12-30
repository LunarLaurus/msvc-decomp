// 0x1049c677 MATCH flags=/O2 size=30


char fn_1049c677(int a)
{
    switch (a & 0xffff) {
    case 6:
        goto L1049c692;
    case 12:
        goto L1049c692;
    case 14:
        goto L1049c692;
    default:
        goto L1049c68f;
    }
L1049c68f:
    return 0;
L1049c692:
    return 1;
}
