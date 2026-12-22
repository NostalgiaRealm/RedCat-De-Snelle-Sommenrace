
/* ==== FUN_0041c910 @ 0041c910 ==== 
 * signature: undefined __stdcall FUN_0041c910(void)
 * body: 0041c910-0041ca3f
 */

void FUN_0041c910(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_EDI;
  int iVar6;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  iVar5 = DAT_004cd158;
  iVar6 = DAT_004cd190 * 0x160;
  if (*(int *)(iVar6 + 0x70 + DAT_0050b4a0) == 0) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0046d080((void *)(iVar6 + DAT_0050b4a0),&local_18,unaff_EDI);
    local_24 = *puVar2;
    local_20 = puVar2[1];
    local_1c = puVar2[2];
  }
  if (*(int *)(DAT_0050b4a0 + iVar6 + 0x74) == 0) {
    local_14 = 0;
    uVar3 = 0;
    local_10 = 0;
    uVar4 = 0;
    local_18 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0046d180((void *)(DAT_0050b4a0 + iVar6),local_c,unaff_EDI);
    local_18 = *puVar2;
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
  }
  uVar1 = *(undefined4 *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4);
  iVar5 = iVar5 * 0x160;
  FUN_0046d050((void *)(DAT_0050b4a0 + iVar5),uVar1,local_24,local_20,local_1c);
  FUN_0046d150((void *)(DAT_0050b4a0 + iVar5),uVar1,local_18,uVar3,uVar4);
  FUN_0046d200(iVar5 + DAT_0050b4a0);
  FUN_0041a710(6);
  return;
}


