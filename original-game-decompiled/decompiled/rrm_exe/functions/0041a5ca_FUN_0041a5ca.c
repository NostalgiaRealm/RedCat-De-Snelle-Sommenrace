
/* ==== FUN_0041a5ca @ 0041a5ca ==== 
 * signature: undefined __fastcall FUN_0041a5ca(int param_1, undefined4 param_2)
 * body: 0041a5ca-0041a5cb
 */

void __fastcall FUN_0041a5ca(int param_1,undefined4 param_2)

{
  int in_EAX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  *(char *)((int)unaff_EDI + -0x57) = *(char *)((int)unaff_EDI + -0x57) + (char)((uint)param_2 >> 8)
  ;
  *(char *)((int)unaff_ESI + -0x5affbe57) =
       *(char *)((int)unaff_ESI + -0x5affbe57) + (char)param_1 + '\x02';
  unaff_EDI[1] = unaff_ESI[1];
  *(char *)(in_EAX + -0x756f6f70) = *(char *)(in_EAX + -0x756f6f70) + (char)param_2;
  *(byte *)(param_1 + 0x3af) = (byte)in_EAX & 4;
  return;
}


