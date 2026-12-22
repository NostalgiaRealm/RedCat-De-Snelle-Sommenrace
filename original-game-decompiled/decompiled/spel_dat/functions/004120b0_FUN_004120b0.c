
/* ==== FUN_004120b0 @ 004120b0 ==== 
 * signature: undefined __cdecl FUN_004120b0(int param_1, int param_2)
 * body: 004120b0-00412110
 */

void __cdecl FUN_004120b0(int param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_004cb830 = DAT_004cb830 + -1;
    if (DAT_004cb830 < 0) {
      DAT_004cb830 = 0;
    }
    else if (DAT_004cb830 != 0) goto LAB_004120ef;
    FUN_0043a110();
  }
  else {
    DAT_004cb830 = DAT_004cb830 + 1;
  }
LAB_004120ef:
  FUN_00412050(param_1,param_2);
  DAT_004cb828 = (uint)(DAT_004cb830 != 0);
  return;
}


