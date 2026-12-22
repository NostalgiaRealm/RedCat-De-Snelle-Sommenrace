
/* ==== FUN_100161a9 @ 100161a9 ==== 
 * signature: undefined4 __stdcall FUN_100161a9(uint param_1)
 * body: 100161a9-100161c6
 */

undefined4 FUN_100161a9(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10016110();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_100154d8((void *)(iVar1 + 4),param_1);
  }
  return uVar2;
}


