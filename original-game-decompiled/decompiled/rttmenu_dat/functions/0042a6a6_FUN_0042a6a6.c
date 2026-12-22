
/* ==== FUN_0042a6a6 @ 0042a6a6 ==== 
 * signature: undefined4 __fastcall FUN_0042a6a6(undefined4 param_1, int param_2, undefined4 param_3, int * param_4)
 * body: 0042a6a6-0042a6a7
 */

undefined4 __fastcall FUN_0042a6a6(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  char cVar3;
  char *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  cVar3 = (char)(param_2 + 1) + (char)((uint)in_EAX >> 8);
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  *(char *)(unaff_EDI + -0x59) =
       *(char *)(unaff_EDI + -0x59) +
       (char)((uint)(CONCAT31((int3)((uint)(param_2 + 1) >> 8),cVar3) + 1) >> 8);
  *(char *)(unaff_ESI + -0x58) = *(char *)(unaff_ESI + -0x58) + cVar3 + '\x02';
  *unaff_EBX = *unaff_EBX + (char)unaff_EBX;
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  *(char *)(in_EAX + -0x5e6f6f70) = *(char *)(in_EAX + -0x5e6f6f70) + cVar3 + '\x04';
  *(char *)(unaff_EBP + 0x330375c0) = *(char *)(unaff_EBP + 0x330375c0) + (char)in_EAX;
  iVar2 = *param_4;
  while (-1 < iVar2) {
    FUN_0042a0d0(iVar2);
    piVar1 = param_4 + 1;
    param_4 = param_4 + 1;
    iVar2 = *piVar1;
  }
  return 0;
}


