
/* ==== FUN_00407f67 @ 00407f67 ==== 
 * signature: undefined __stdcall FUN_00407f67(void)
 * body: 00407f67-00408242
 */

void FUN_00407f67(void)

{
  void *this;
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  int iVar3;
  byte *pbVar4;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar3 = 0;
  this = (void *)(*(int *)(unaff_EBP + 8) + 0x5a);
  do {
    FUN_0044e295((undefined1 *)(unaff_EBP + -0x46c),0x400,(byte *)s_btn_edu_num__d_00464920);
    FUN_00404530((void *)(unaff_EBP + -0x20),(char *)(unaff_EBP + -0x46c),
                 (undefined1 *)(unaff_EBP + 0xb));
    *(undefined4 *)(unaff_EBP + -4) = 0x19;
    FUN_00404530((void *)(unaff_EBP + -0x34),"edu_frm_answer",(undefined1 *)(unaff_EBP + -0x21));
    pbVar4 = (byte *)(unaff_EBP + -0x20);
    *(undefined1 *)(unaff_EBP + -4) = 0x1a;
    iVar1 = FUN_00409d50(this,(byte *)(unaff_EBP + -0x34));
    iVar1 = FUN_00409d50((void *)(iVar1 + 0x72),pbVar4);
    *(code **)(iVar1 + 0x24) = FUN_00406eb0;
    *(undefined1 *)(unaff_EBP + -4) = 0x19;
    FUN_00401cf0((void *)(unaff_EBP + -0x34),'\x01');
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00401cf0((void *)(unaff_EBP + -0x20),'\x01');
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  *(undefined4 *)(unaff_EBP + -4) = 0x1b;
  FUN_00404530((void *)(unaff_EBP + -0x20),s_btn_edu_erase_00463704,(undefined1 *)(unaff_EBP + 0xb))
  ;
  *(undefined1 *)(unaff_EBP + -4) = 0x1c;
  FUN_00404530((void *)(unaff_EBP + -0x34),"edu_frm_answer",(undefined1 *)(unaff_EBP + -0x21));
  *(undefined1 *)(unaff_EBP + -4) = 0x1d;
  iVar3 = FUN_00409d50(this,(byte *)(unaff_EBP + -0x34));
  iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),(byte *)(unaff_EBP + -0x20));
  *(code **)(iVar3 + 0x24) = FUN_00406eb0;
  *(undefined1 *)(unaff_EBP + -4) = 0x1c;
  FUN_00401cf0((void *)(unaff_EBP + -0x34),'\x01');
  *(undefined1 *)(unaff_EBP + -4) = 0x1b;
  FUN_00401cf0((void *)(unaff_EBP + -0x20),'\x01');
  FUN_00404530((void *)(unaff_EBP + -0x20),s_btn_edu_erase_00463704,(undefined1 *)(unaff_EBP + 0xb))
  ;
  *(undefined1 *)(unaff_EBP + -4) = 0x1e;
  FUN_00404530((void *)(unaff_EBP + -0x34),"edu_frm_answer",(undefined1 *)(unaff_EBP + -0x21));
  *(undefined1 *)(unaff_EBP + -4) = 0x1f;
  iVar3 = FUN_00409d50(this,(byte *)(unaff_EBP + -0x34));
  iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),(byte *)(unaff_EBP + -0x20));
  *(code **)(iVar3 + 8) = FUN_004066f0;
  *(undefined1 *)(unaff_EBP + -4) = 0x1e;
  FUN_00401cf0((void *)(unaff_EBP + -0x34),'\x01');
  *(undefined1 *)(unaff_EBP + -4) = 0x1b;
  FUN_00401cf0((void *)(unaff_EBP + -0x20),'\x01');
  FUN_00404530((void *)(unaff_EBP + -0x20),s_btn_edu_ok_004636e0,(undefined1 *)(unaff_EBP + 0xb));
  *(undefined1 *)(unaff_EBP + -4) = 0x20;
  FUN_00404530((void *)(unaff_EBP + -0x34),"edu_frm_answer",(undefined1 *)(unaff_EBP + -0x21));
  *(undefined1 *)(unaff_EBP + -4) = 0x21;
  iVar3 = FUN_00409d50(this,(byte *)(unaff_EBP + -0x34));
  iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),(byte *)(unaff_EBP + -0x20));
  *(code **)(iVar3 + 0x24) = FUN_00406eb0;
  *(undefined1 *)(unaff_EBP + -4) = 0x20;
  FUN_00401cf0((void *)(unaff_EBP + -0x34),'\x01');
  *(undefined1 *)(unaff_EBP + -4) = 0x1b;
  FUN_00401cf0((void *)(unaff_EBP + -0x20),'\x01');
  FUN_00404530((void *)(unaff_EBP + -0x6c),s_btn_edu_ok_004636e0,(undefined1 *)(unaff_EBP + -0x4b));
  *(undefined1 *)(unaff_EBP + -4) = 0x22;
  FUN_00404530((void *)(unaff_EBP + -0x5c),"edu_frm_answer",(undefined1 *)(unaff_EBP + -0x4c));
  *(undefined1 *)(unaff_EBP + -4) = 0x23;
  iVar3 = FUN_00409d50(this,(byte *)(unaff_EBP + -0x5c));
  iVar3 = FUN_00409d50((void *)(iVar3 + 0x72),(byte *)(unaff_EBP + -0x6c));
  *(code **)(iVar3 + 8) = FUN_00406790;
  *(undefined1 *)(unaff_EBP + -4) = 0x22;
  FUN_00401cf0((void *)(unaff_EBP + -0x5c),'\x01');
  *(undefined1 *)(unaff_EBP + -4) = 0x1b;
  FUN_00401cf0((void *)(unaff_EBP + -0x6c),'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004262e6((byte *)s__s__d___UpdateAnswerDisplay____0046472c);
  piVar2 = (int *)FUN_00410e40();
  FUN_00410270(piVar2);
  FUN_004262e6((byte *)s__s__d___UpdateAnswerDisplay____D_00464704);
  FUN_004262e6((byte *)s__s__d___UpdateScreen____004646e8);
  FUN_004262e6((byte *)s_After_Update___s__d__004641f0);
  FUN_004262e6((byte *)s__s__d___UpdateScreen____Done____004646c4);
  (**(code **)(*DAT_0047788c + 0x28))(DAT_0047788c);
  SetFocus(DAT_0047789c);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


