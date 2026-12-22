
/* ==== FUN_0041ac90 @ 0041ac90 ==== 
 * signature: undefined __stdcall FUN_0041ac90(void)
 * body: 0041ac90-0041ad99
 */

void FUN_0041ac90(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = DAT_004aa620 * 0x160;
  FUN_0044b6b0((void *)(DAT_004e7df0 + iVar5),
               *(undefined4 *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030),0,0x41a00000,0);
  puVar1 = (undefined4 *)
           (DAT_004e7d30 + 0x24 +
           *(int *)(DAT_004e747c + 4 + *(int *)(DAT_004dd320 * 0xb0 + 0x18 + DAT_004e6030) * 4) *
           0x984);
  uVar2 = *puVar1;
  fVar3 = (float)puVar1[1];
  uVar4 = puVar1[2];
  if (*(int *)(DAT_004e7df0 + iVar5 + 0x70) != 0) {
    FUN_0044b680(DAT_004e7df0 + iVar5);
  }
  FUN_0044b4b0((void *)(DAT_004e7df0 + iVar5),uVar2,fVar3 - -20.0,uVar4);
  FUN_0044b760(DAT_004e7df0 + iVar5);
  FUN_00419e90(6);
  return;
}


