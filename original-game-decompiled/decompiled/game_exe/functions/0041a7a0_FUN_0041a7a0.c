
/* ==== FUN_0041a7a0 @ 0041a7a0 ==== 
 * signature: undefined __stdcall FUN_0041a7a0(void)
 * body: 0041a7a0-0041a8a9
 */

void FUN_0041a7a0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = DAT_004a2ee8 * 0x160;
  FUN_00447070((void *)(DAT_004e0498 + iVar5),
               *(undefined4 *)(DAT_004d5be8 * 0xb0 + 8 + DAT_004de6c8),0,0x41a00000,0);
  puVar1 = (undefined4 *)
           (DAT_004e03c8 + 0x24 +
           *(int *)(DAT_004dfb14 + 4 + *(int *)(DAT_004d5be8 * 0xb0 + 0x18 + DAT_004de6c8) * 4) *
           0x184);
  uVar2 = *puVar1;
  fVar3 = (float)puVar1[1];
  uVar4 = puVar1[2];
  if (*(int *)(DAT_004e0498 + iVar5 + 0x70) != 0) {
    FUN_00447040(DAT_004e0498 + iVar5);
  }
  FUN_00446e50((void *)(DAT_004e0498 + iVar5),uVar2,fVar3 - -20.0,uVar4);
  FUN_00447120(DAT_004e0498 + iVar5);
  FUN_004197b0(6);
  return;
}


