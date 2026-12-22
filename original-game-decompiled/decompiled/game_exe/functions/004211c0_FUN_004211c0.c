
/* ==== FUN_004211c0 @ 004211c0 ==== 
 * signature: undefined __cdecl FUN_004211c0(int param_1)
 * body: 004211c0-00421257
 */

void __cdecl FUN_004211c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_80 [16];
  undefined4 local_40 [16];
  
  iVar3 = (&DAT_004a65cc)[param_1 * 4];
  FUN_0044dab4(DAT_005054c0 + iVar3 * 0xa9);
  puVar4 = (undefined4 *)
           (DAT_005054c0 +
            *(int *)(*(int *)(&DAT_004a65c8 + param_1 * 0x10) * 0xb0 + 8 + DAT_004de6c8) * 0xa9 +
           0x10);
  puVar1 = local_80;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar4 = (undefined4 *)(DAT_005054c0 + 0x10 + iVar3 * 0xa9);
  puVar1 = FUN_0044fd2d(local_40,local_80,puVar4);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


