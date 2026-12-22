
/* ==== FUN_0040f260 @ 0040f260 ==== 
 * signature: undefined4 __stdcall FUN_0040f260(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: 0040f260-0040f472
 */

undefined4 FUN_0040f260(undefined4 *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint local_48 [16];
  char *local_8;
  
  iVar1 = FUN_0040f191();
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    _strncpy((char *)local_48,(char *)param_3,0x3f);
    FUN_00427dad(local_48);
    FUN_004014f6((byte *)s__s___s_00432f7c);
    FUN_0041f6f0((uint *)(DAT_0043d790 + 0x10 + iVar1 * 0xd8),param_2);
    FUN_0041f6f0((uint *)(DAT_0043d790 + 0x74 + iVar1 * 0xd8),param_3);
    puVar3 = FUN_0041fac0(local_48,&DAT_00432f84);
    if (puVar3 != (uint *)0x0) {
      FUN_004014f6((byte *)s_3dfx_driver_found__d_00432f8c);
      DAT_00432bcc = iVar1;
    }
    iVar4 = FUN_00427d00((byte *)param_3,s_DD3Dfx_00432fa4,(void *)0x6);
    if (iVar4 == 0) {
      FUN_004014f6((byte *)s_dd3ddfx_driver_found__d_00432fac);
      DAT_00432bcc = iVar1;
    }
    iVar4 = FUN_00427d00((byte *)param_3,&DAT_00432fc8,(void *)0x3);
    if (iVar4 == 0) {
      FUN_004014f6((byte *)s_Righteous_dd3ddfx_driver_found___00432fcc);
      DAT_00432bcc = iVar1;
    }
    iVar4 = FUN_00427d00((byte *)param_3,s_mnstr2_00432ff0,(void *)0x6);
    if (iVar4 == 0) {
      FUN_004014f6((byte *)s_Monster_2_driver_found__d_00432ff8);
      DAT_00432bcc = iVar1;
    }
    iVar4 = FUN_00427d00((byte *)param_3,s_display_00433014,(void *)0x6);
    if (iVar4 != 0) {
      iVar4 = __strcmpi((char *)param_3,&DAT_0043301c);
      if (iVar4 == 0) {
        FUN_004014f6((byte *)s_secondary_driver_found__d_00433024);
        DAT_00432bc8 = iVar1;
      }
    }
    local_8 = _strrchr((char *)param_3,0x2e);
    if (local_8 != (char *)0x0) {
      iVar4 = __strcmpi((char *)param_3,&DAT_00433040);
      if (iVar4 == 0) {
        FUN_004014f6((byte *)s_secondary_driver_found__d_00433048);
        DAT_00432bc8 = iVar1;
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)(DAT_0043d790 + iVar1 * 0xd8);
      *puVar5 = *param_1;
      puVar5[1] = param_1[1];
      puVar5[2] = param_1[2];
      puVar5[3] = param_1[3];
    }
    uVar2 = 1;
  }
  return uVar2;
}


