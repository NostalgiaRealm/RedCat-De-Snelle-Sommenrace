
/* ==== FUN_0046cf20 @ 0046cf20 ==== 
 * signature: undefined __fastcall FUN_0046cf20(int param_1)
 * body: 0046cf20-0046cf70
 */

void __fastcall FUN_0046cf20(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (((*(int *)(param_1 + 0x70) == 1) || (*(int *)(param_1 + 0x74) == 1)) ||
     (*(int *)(param_1 + 0x78) == 1)) {
    FUN_00483730((byte *)s__s__d____Cannot_set_orientation_i_004c19c0);
  }
  puVar2 = (undefined4 *)&stack0x00000008;
  puVar3 = (undefined4 *)(param_1 + 0x14);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


