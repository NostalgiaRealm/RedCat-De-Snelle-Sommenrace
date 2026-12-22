
/* ==== FUN_00412afb @ 00412afb ==== 
 * signature: undefined4 __stdcall FUN_00412afb(void)
 * body: 00412afb-00412b75
 */

undefined4 FUN_00412afb(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  byte local_20c [260];
  byte local_108 [260];
  
  pbVar1 = FUN_0042e1e0(local_20c,(byte *)s_rcmfiles_img_0045b8a0);
  pbVar2 = FUN_0042e1e0(local_108,(byte *)s_rcmfiles_ind_0045b890);
  iVar3 = FUN_0042d850((LPCSTR)pbVar2,(LPCSTR)pbVar1);
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = FUN_00423d00((byte *)s__s__d____Unable_to_initialize_re_0045b8e4);
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


