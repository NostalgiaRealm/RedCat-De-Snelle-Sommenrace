
/* ==== FUN_00405197 @ 00405197 ==== 
 * signature: undefined FUN_00405197(void)
 * body: 00405197-004051b2
 */

uint FUN_00405197(uint param_1,int param_2,byte param_3)

{
  if ((char)param_3 < ' ') {
    return param_1 >> (param_3 & 0x1f) | param_2 << 0x20 - (param_3 & 0x1f);
  }
  if ('?' < (char)param_3) {
    return param_2 >> 0x1f;
  }
  return param_2 >> (param_3 & 0x1f);
}


