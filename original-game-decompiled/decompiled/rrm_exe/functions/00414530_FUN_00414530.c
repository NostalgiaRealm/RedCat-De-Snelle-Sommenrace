
/* ==== FUN_00414530 @ 00414530 ==== 
 * signature: undefined __thiscall FUN_00414530(void * this, byte * param_1)
 * body: 00414530-00414664
 */

void __thiscall FUN_00414530(void *this,byte *param_1)

{
  void *this_00;
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  char local_400 [1024];
  
  pbVar6 = &DAT_00464fcc;
  do {
    bVar2 = *param_1;
    bVar9 = bVar2 < *pbVar6;
    if (bVar2 != *pbVar6) {
LAB_00414572:
      iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00414577;
    }
    if (bVar2 == 0) break;
    bVar2 = param_1[1];
    bVar9 = bVar2 < pbVar6[1];
    if (bVar2 != pbVar6[1]) goto LAB_00414572;
    param_1 = param_1 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar2 != 0);
  iVar3 = 0;
LAB_00414577:
  if (iVar3 == 0) {
    FUN_0044e295(local_400,0x400,(byte *)s_Trans_gif_00465f04);
  }
  else {
    FUN_0044e295(local_400,0x400,(byte *)s__s_jpg_00465efc);
  }
  this_00 = (void *)((int)this + 0x103);
  uVar4 = 0xffffffff;
  pcVar7 = local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  if (0xfffffffd < uVar4) {
    FUN_0044d5a1();
  }
  iVar3 = *(int *)((int)this + 0x107);
  if (((iVar3 == 0) || (cVar1 = *(char *)(iVar3 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar4 == 0) {
      FUN_00401cf0(this_00,'\x01');
      goto LAB_0041464a;
    }
    if ((0x1f < *(uint *)((int)this + 0x10f)) || (*(uint *)((int)this + 0x10f) < uVar4)) {
      FUN_00401cf0(this_00,'\x01');
      goto LAB_00414615;
    }
  }
  else {
    if (uVar4 == 0) {
      *(char *)(iVar3 + -1) = cVar1 + -1;
      FUN_00401cf0(this_00,'\0');
      goto LAB_0041464a;
    }
LAB_00414615:
    FUN_00401f00(uVar4);
  }
  pcVar7 = local_400;
  pcVar8 = *(char **)((int)this + 0x107);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  *(uint *)((int)this + 0x10b) = uVar4;
  *(undefined1 *)(*(int *)((int)this + 0x107) + uVar4) = 0;
LAB_0041464a:
  FUN_004262e6((byte *)s_Setting_filename___s__00465ee4);
  return;
}


