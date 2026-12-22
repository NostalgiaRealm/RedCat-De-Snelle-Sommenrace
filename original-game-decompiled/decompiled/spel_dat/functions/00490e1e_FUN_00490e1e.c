
/* ==== FUN_00490e1e @ 00490e1e ==== 
 * signature: undefined __fastcall FUN_00490e1e(int param_1)
 * body: 00490e1e-00490e1f
 */

void __fastcall FUN_00490e1e(int param_1)

{
  char *in_EAX;
  byte bVar1;
  int unaff_EBX;
  byte *unaff_ESI;
  
  bVar1 = (byte)param_1;
  *unaff_ESI = *unaff_ESI ^ bVar1;
  *in_EAX = *in_EAX + (char)((uint)unaff_EBX >> 8);
  in_EAX[0xe] = in_EAX[0xe] + (bVar1 - 2);
  unaff_ESI[param_1 + 0x46] = unaff_ESI[param_1 + 0x46] + (char)unaff_EBX;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (bVar1 - 3);
  return;
}


