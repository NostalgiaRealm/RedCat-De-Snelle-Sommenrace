
/* ==== FUN_0040bba9 @ 0040bba9 ==== 
 * signature: undefined __register FUN_0040bba9(int * param_1, char param_2)
 * body: 0040bba9-0040bbab
 */

void FUN_0040bba9(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  FUN_0040bc28((int)piVar1);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_004029a4((int *)piVar1[1]);
  FUN_00402994(piVar1,extraout_DL & 0xfc);
  *in_FS_OFFSET = uStackY_18;
  FUN_0040bc3c((int)piVar1);
  uStackY_18 = 0x40bc0d;
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  return;
}


