// 0x004025ad MATCH flags=/O1 /MD size=24
extern "C" int fn_004025ad(char **list)
{
    int n;

    if (!list)
        return 0;
    for (n = 0; *list; list++)
        n++;
    return n;
}
