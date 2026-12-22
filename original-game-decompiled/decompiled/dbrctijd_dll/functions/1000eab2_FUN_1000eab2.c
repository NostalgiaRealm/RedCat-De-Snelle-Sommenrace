
/* ==== FUN_1000eab2 @ 1000eab2 ==== 
 * signature: undefined __cdecl FUN_1000eab2(int param_1)
 * body: 1000eab2-1000eb1e
 */

void __cdecl FUN_1000eab2(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_1000ef7a(DAT_10030ad0);
  if (SVar1 < (uint)((int)DAT_10030acc + (4 - (int)DAT_10030ad0))) {
    SVar1 = FUN_1000ef7a(DAT_10030ad0);
    piVar2 = FUN_1001298f(DAT_10030ad0,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_10030acc = piVar2 + ((int)DAT_10030acc - (int)DAT_10030ad0 >> 2);
    DAT_10030ad0 = piVar2;
  }
  *DAT_10030acc = param_1;
  DAT_10030acc = DAT_10030acc + 1;
  return;
}


