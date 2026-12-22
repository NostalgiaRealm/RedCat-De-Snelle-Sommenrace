
/* ==== FUN_0042f13e @ 0042f13e ==== 
 * signature: undefined4 __stdcall FUN_0042f13e(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: 0042f13e-0042f25c
 */

undefined4 FUN_0042f13e(undefined4 *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *_Str1;
  undefined4 *puVar4;
  
  iVar1 = FUN_0042f113();
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    FUN_004262e6((byte *)s__s___s_0046cf84);
    FUN_0044efc0((uint *)(DAT_0047c9a8 + 0x10 + iVar1 * 0xd8),param_2);
    FUN_0044efc0((uint *)(DAT_0047c9a8 + 0x74 + iVar1 * 0xd8),param_3);
    iVar3 = __strcmpi((char *)param_3,s_SB16_VXD_0046cf8c);
    if (iVar3 == 0) {
      FUN_004262e6((byte *)s_sb16_driver_found__d_0046cf98);
      DAT_0046cd28 = iVar1;
    }
    _Str1 = _strrchr((char *)param_3,0x2e);
    if (_Str1 != (char *)0x0) {
      iVar3 = __strcmpi(_Str1,&DAT_0046cfb0);
      if (iVar3 == 0) {
        FUN_004262e6((byte *)s_secondary_driver_found__d_0046cfb8);
        DAT_0046cd2c = iVar1;
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)(DAT_0047c9a8 + iVar1 * 0xd8);
      *puVar4 = *param_1;
      puVar4[1] = param_1[1];
      puVar4[2] = param_1[2];
      puVar4[3] = param_1[3];
    }
    uVar2 = 1;
  }
  return uVar2;
}


