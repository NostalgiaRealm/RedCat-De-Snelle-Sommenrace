
/* ==== FUN_0040f1ee @ 0040f1ee ==== 
 * signature: undefined __stdcall FUN_0040f1ee(void)
 * body: 0040f1ee-0040f22c
 */

void FUN_0040f1ee(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_114 [68];
  
  puVar2 = &DAT_0046f920 + DAT_00472088 * 0x44;
  puVar3 = local_114;
  for (iVar1 = 0x44; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0040f0cb();
  return;
}


