
/* ==== FUN_0046ed66 @ 0046ed66 ==== 
 * signature: undefined __fastcall FUN_0046ed66(undefined4 param_1, int param_2)
 * body: 0046ed66-0046ed67
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

void __fastcall FUN_0046ed66(undefined4 param_1,int param_2)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  byte unaff_BL;
  int unaff_ESI;
  bool in_SF;
  
  cVar1 = (char)in_EAX;
  if (!in_SF) {
    in_EAX[-0x73ffb913] = in_EAX[-0x73ffb913] + cVar1;
    iVar2 = in((short)param_2);
    *(char *)(iVar2 + -0x74ffb913) = *(char *)(iVar2 + -0x74ffb913) + (char)((uint)iVar2 >> 8);
    *(byte *)(unaff_ESI + 0x61) = *(byte *)(unaff_ESI + 0x61) | unaff_BL;
    return;
  }
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
                    /* WARNING: Could not recover jumptable at 0x0046ed5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_0046ec55::switchdataD_0046ed68)[param_2])();
  return;
}


