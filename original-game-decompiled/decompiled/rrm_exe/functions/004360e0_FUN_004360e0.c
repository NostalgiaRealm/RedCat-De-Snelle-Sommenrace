
/* ==== FUN_004360e0 @ 004360e0 ==== 
 * signature: undefined4 __stdcall FUN_004360e0(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: 004360e0-004362f2
 */

undefined4 FUN_004360e0(undefined4 *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint local_48 [16];
  char *local_8;
  
  iVar1 = FUN_00436011();
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    _strncpy((char *)local_48,(char *)param_3,0x3f);
    FUN_00457b5d(local_48);
    FUN_004262e6((byte *)s__s___s_00470318);
    FUN_0044efc0((uint *)(DAT_0047cba8 + 0x10 + iVar1 * 0xd8),param_2);
    FUN_0044efc0((uint *)(DAT_0047cba8 + 0x74 + iVar1 * 0xd8),param_3);
    puVar3 = FUN_0044f270(local_48,&DAT_00470320);
    if (puVar3 != (uint *)0x0) {
      FUN_004262e6((byte *)s_3dfx_driver_found__d_00470328);
      DAT_0046ff68 = iVar1;
    }
    iVar4 = FUN_00457ab0((byte *)param_3,s_DD3Dfx_00470340,(void *)0x6);
    if (iVar4 == 0) {
      FUN_004262e6((byte *)s_dd3ddfx_driver_found__d_00470348);
      DAT_0046ff68 = iVar1;
    }
    iVar4 = FUN_00457ab0((byte *)param_3,&DAT_00470364,(void *)0x3);
    if (iVar4 == 0) {
      FUN_004262e6((byte *)s_Righteous_dd3ddfx_driver_found___00470368);
      DAT_0046ff68 = iVar1;
    }
    iVar4 = FUN_00457ab0((byte *)param_3,s_mnstr2_0047038c,(void *)0x6);
    if (iVar4 == 0) {
      FUN_004262e6((byte *)s_Monster_2_driver_found__d_00470394);
      DAT_0046ff68 = iVar1;
    }
    iVar4 = FUN_00457ab0((byte *)param_3,s_display_004703b0,(void *)0x6);
    if (iVar4 != 0) {
      iVar4 = __strcmpi((char *)param_3,&DAT_004703b8);
      if (iVar4 == 0) {
        FUN_004262e6((byte *)s_secondary_driver_found__d_004703c0);
        DAT_0046ff64 = iVar1;
      }
    }
    local_8 = _strrchr((char *)param_3,0x2e);
    if (local_8 != (char *)0x0) {
      iVar4 = __strcmpi((char *)param_3,&DAT_004703dc);
      if (iVar4 == 0) {
        FUN_004262e6((byte *)s_secondary_driver_found__d_004703e4);
        DAT_0046ff64 = iVar1;
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)(DAT_0047cba8 + iVar1 * 0xd8);
      *puVar5 = *param_1;
      puVar5[1] = param_1[1];
      puVar5[2] = param_1[2];
      puVar5[3] = param_1[3];
    }
    uVar2 = 1;
  }
  return uVar2;
}


