
/* ==== FUN_00430d71 @ 00430d71 ==== 
 * signature: undefined __fastcall FUN_00430d71(int param_1, char * param_2)
 * body: 00430d71-00430d73
 */

void __fastcall FUN_00430d71(int param_1,char *param_2)

{
  char *pcVar1;
  byte in_AL;
  void *pvVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_retaddr;
  undefined4 uStack00000004;
  void *pvStack_4;
  
  pcVar1 = (char *)(unaff_EBP + 0x43 + param_1);
  *pcVar1 = *pcVar1 + (char)param_1;
  *(char *)(unaff_retaddr + 0xd) = *(char *)(unaff_retaddr + 0xd) + (char)unaff_EBX + '\x01';
  *(char *)(unaff_EBX + 0xf) = *(char *)(unaff_EBX + 0xf) + (in_AL | 0x43);
  *param_2 = *param_2 + (char)((uint)(unaff_EBX + 3) >> 8);
  param_2[-1] = param_2[-1] + (char)((uint)param_1 >> 8);
  pvStack_4 = ExceptionList;
  if (DAT_00500668 == (void *)0x0) {
    ExceptionList = &pvStack_4;
    pvVar2 = operator_new(0xf4);
    uStack00000004 = 0;
    if (pvVar2 != (void *)0x0) {
      DAT_00500668 = FUN_00430630(pvVar2);
      ExceptionList = pvStack_4;
      return;
    }
    DAT_00500668 = (void *)0x0;
  }
  ExceptionList = pvStack_4;
  return;
}


