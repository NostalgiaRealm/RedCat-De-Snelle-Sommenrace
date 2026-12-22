
/* ==== FUN_00419ef0 @ 00419ef0 ==== 
 * signature: undefined __cdecl FUN_00419ef0(int param_1)
 * body: 00419ef0-00419f7b
 */

void __cdecl FUN_00419ef0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar3 = param_1 * 0xc4;
  iVar1 = FUN_00465ba0((void *)(iVar3 + DAT_00509728),4);
  puVar4 = (undefined4 *)(*(int *)(iVar3 + 0xc + DAT_00509728) * 0xa9 + DAT_005304e8 + 0x10);
  puVar5 = (undefined4 *)(DAT_005304e8 + iVar1 * 0xa9 + 0x10);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar1 = FUN_00465ba0((void *)(iVar3 + DAT_00509728),4);
  FUN_004749d0(DAT_005304e8 + iVar1 * 0xa9);
  return;
}


