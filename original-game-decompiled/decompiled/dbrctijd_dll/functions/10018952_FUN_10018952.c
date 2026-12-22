
/* ==== FUN_10018952 @ 10018952 ==== 
 * signature: undefined4 __stdcall FUN_10018952(uint param_1)
 * body: 10018952-1001896f
 */

undefined4 FUN_10018952(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_100188cb();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_100154d8((void *)(iVar1 + 4),param_1);
  }
  return uVar2;
}


