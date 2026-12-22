
/* ==== FUN_00432150 @ 00432150 ==== 
 * signature: undefined4 __stdcall FUN_00432150(void)
 * body: 00432150-004321e0
 */

undefined4 FUN_00432150(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  
  if (DAT_004de030 == 0) {
    FUN_00465b80(s__s__d____please_call_init_anims___00497720);
  }
  FUN_0046c090(&DAT_00512e70);
  FUN_00471060();
  FUN_004710e0(0x497290,(int *)&DAT_00497230);
  piVar4 = &DAT_00512e70;
  pbVar1 = FUN_0046d780(&DAT_004ddea0,(byte *)s_rc_ind_0049774c);
  pbVar2 = FUN_0046d780(&DAT_004ddf68,(byte *)s_rc_img_00497754);
  iVar3 = FUN_0046bc00((LPCSTR)pbVar2,(LPCSTR)pbVar1,piVar4);
  if (iVar3 != 0) {
    FUN_0046c090(&DAT_00512e70);
    return 2000;
  }
  return 0;
}


