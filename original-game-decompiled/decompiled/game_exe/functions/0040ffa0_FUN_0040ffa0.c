
/* ==== FUN_0040ffa0 @ 0040ffa0 ==== 
 * signature: undefined __cdecl FUN_0040ffa0(int param_1, int param_2)
 * body: 0040ffa0-0040fffe
 */

void __cdecl FUN_0040ffa0(int param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_004a1aa0 = DAT_004a1aa0 + -1;
    if (DAT_004a1aa0 < 0) {
      DAT_004a1aa0 = 0;
    }
    if (DAT_004a1aa0 == 0) {
      FUN_00430cd0(0xe,0);
    }
  }
  else {
    DAT_004a1aa0 = DAT_004a1aa0 + 1;
  }
  FUN_0040ff40(param_1,param_2);
  DAT_004a1a98 = (uint)(DAT_004a1aa0 != 0);
  return;
}


