
/* ==== FUN_00425d76 @ 00425d76 ==== 
 * signature: undefined __fastcall FUN_00425d76(undefined4 param_1, int param_2)
 * body: 00425d76-00425d77
 */

void __fastcall FUN_00425d76(undefined4 param_1,int param_2)

{
  int in_EAX;
  byte unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  
  *(byte *)(unaff_EBP + 0x42) = unaff_BL;
  *(char *)(in_EAX + -0x63ffbda3) = *(char *)(in_EAX + -0x63ffbda3) + (char)param_2;
  *(char *)(in_EAX + -0x74ffbda3) =
       *(char *)(in_EAX + -0x74ffbda3) + (char)((uint)(param_2 + 1) >> 8);
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return;
}


