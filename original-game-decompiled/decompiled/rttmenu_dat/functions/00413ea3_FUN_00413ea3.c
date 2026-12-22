
/* ==== FUN_00413ea3 @ 00413ea3 ==== 
 * signature: undefined4 __stdcall FUN_00413ea3(void)
 * body: 00413ea3-00413f38
 */

undefined4 FUN_00413ea3(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (DAT_00472670 == 0) {
    FUN_00423d00((byte *)s__s__d____please_call_init_anims___0045de4c);
  }
  FUN_0042a6c0(&DAT_0047874c);
  FUN_0042c400();
  FUN_0042c480(0x45d5a8,(int *)&DAT_0045d2c8);
  piVar5 = &DAT_0047874c;
  pbVar1 = FUN_0042e1e0(&DAT_004724e0,(byte *)s_rcmanim_ind_0045de78);
  pbVar2 = FUN_0042e1e0(&DAT_004725a8,(byte *)s_rcmanim_img_0045de84);
  iVar3 = FUN_0042a250((LPCSTR)pbVar2,(LPCSTR)pbVar1,piVar5);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_0042a6c0(&DAT_0047874c);
    uVar4 = 2000;
  }
  return uVar4;
}


