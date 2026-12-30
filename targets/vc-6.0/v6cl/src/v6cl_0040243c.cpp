// 0x0040243c MATCH flags=/O1 /MD size=38
extern "C" int fn_0040243c(const char *prefix, const char *text)
{
    while (*prefix) {
        if (*prefix++ != *text++)
            return 0;
    }
    return 1;
}
