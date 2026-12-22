
/* ==== FUN_0041b4b0 @ 0041b4b0 ==== 
 * signature: undefined __stdcall FUN_0041b4b0(void)
 * body: 0041b4b0-0041b576
 */

void FUN_0041b4b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 unaff_EDI;
  undefined4 *puVar5;
  undefined4 auStackY_90 [12];
  undefined4 uStackY_60;
  undefined4 local_40 [16];
  
  iVar3 = (&DAT_004cd140)[DAT_004cd190] * 0x160;
  puVar4 = (undefined4 *)(DAT_0050b4a0 + 0x14 + iVar3);
  puVar5 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = DAT_004cd15c * 0x160;
  FUN_0046d120(iVar2 + DAT_0050b4a0);
  FUN_0046d1d0(iVar2 + DAT_0050b4a0);
  puVar4 = local_40;
  puVar5 = auStackY_90;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_0046cf20(iVar2 + DAT_0050b4a0);
  iVar1 = DAT_0050b4a0 + 8 + iVar3;
  uStackY_60 = 0x41b54a;
  FUN_0046ced0((void *)(iVar2 + DAT_0050b4a0),*(undefined4 *)(DAT_0050b4a0 + 8 + iVar3),
               *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),unaff_EDI);
  *(undefined4 *)(iVar2 + 0x7c + DAT_0050b4a0) = 1;
  FUN_0046d200(iVar2 + DAT_0050b4a0);
  FUN_0041a710(7);
  return;
}


