
/* ==== FUN_00419d21 @ 00419d21 ==== 
 * signature: undefined __cdecl FUN_00419d21(int param_1)
 * body: 00419d21-00419dfd
 */

void __cdecl FUN_00419d21(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_8c [3];
  undefined4 local_80 [16];
  undefined4 local_40 [16];
  
  puVar3 = (undefined4 *)
           (DAT_005304e8 + *(int *)(param_1 * 0xc4 + 0xc + DAT_00509728) * 0xa9 + 0x10);
  puVar4 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)((&DAT_004cd140)[DAT_004cd190] * 0x160 + 0x14 + DAT_0050b4a0);
  puVar4 = local_80;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_004760b0(local_8c,(int)local_80);
  FUN_004760b0(local_8c,(int)local_40);
  iVar2 = 4;
  do {
    iVar1 = FUN_00465ba0((void *)(param_1 * 0xc4 + DAT_00509728),iVar2);
    FUN_004749d0(DAT_005304e8 + iVar1 * 0xa9);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 8);
  return;
}


