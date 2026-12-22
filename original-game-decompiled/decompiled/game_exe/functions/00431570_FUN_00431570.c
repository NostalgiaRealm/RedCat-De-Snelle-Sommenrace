
/* ==== FUN_00431570 @ 00431570 ==== 
 * signature: undefined4 __stdcall FUN_00431570(void)
 * body: 00431570-00431600
 */

undefined4 FUN_00431570(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  
  if (DAT_004d68f8 == 0) {
    FUN_004611f0(s__s__d____please_call_init_anims___004904a8);
  }
  FUN_00467700(&DAT_0050b4f8);
  FUN_0046c6d0();
  FUN_0046c750(0x4901a8,(int *)&DAT_004900d8);
  piVar4 = &DAT_0050b4f8;
  pbVar1 = FUN_00468df0(&DAT_004d6768,(byte *)s_rc_ind_004904d4);
  pbVar2 = FUN_00468df0(&DAT_004d6830,(byte *)s_rc_img_004904dc);
  iVar3 = FUN_00467270((LPCSTR)pbVar2,(LPCSTR)pbVar1,piVar4);
  if (iVar3 != 0) {
    FUN_00467700(&DAT_0050b4f8);
    return 2000;
  }
  return 0;
}


