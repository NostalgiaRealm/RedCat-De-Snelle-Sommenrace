
/* ==== FUN_004145ab @ 004145ab ==== 
 * signature: undefined4 __stdcall FUN_004145ab(void)
 * body: 004145ab-00414640
 */

undefined4 FUN_004145ab(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (DAT_00472670 == 0) {
    FUN_00423d00((byte *)s__s__d____please_call_init_anims___0045e48c);
  }
  FUN_0042a6c0(&DAT_0047874c);
  FUN_0042c400();
  FUN_0042c480(0x45d5a8,(int *)&DAT_0045d520);
  piVar5 = &DAT_0047874c;
  pbVar1 = FUN_0042e1e0(&DAT_004724e0,(byte *)s_rcmanim_ind_0045e4b8);
  pbVar2 = FUN_0042e1e0(&DAT_004725a8,(byte *)s_rcmanim_img_0045e4c4);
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


