
/* ==== FUN_00431840 @ 00431840 ==== 
 * signature: undefined4 __stdcall FUN_00431840(void)
 * body: 00431840-004318d0
 */

undefined4 FUN_00431840(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  
  if (DAT_004d68f8 == 0) {
    FUN_004611f0(s__s__d____please_call_init_anims___00490700);
  }
  FUN_00467700(&DAT_0050b4f8);
  FUN_0046c6d0();
  FUN_0046c750(0x4901a8,(int *)&DAT_00490178);
  piVar4 = &DAT_0050b4f8;
  pbVar1 = FUN_00468df0(&DAT_004d6768,(byte *)s_rc_ind_0049072c);
  pbVar2 = FUN_00468df0(&DAT_004d6830,(byte *)s_rc_img_00490734);
  iVar3 = FUN_00467270((LPCSTR)pbVar2,(LPCSTR)pbVar1,piVar4);
  if (iVar3 != 0) {
    FUN_00467700(&DAT_0050b4f8);
    return 2000;
  }
  return 0;
}


