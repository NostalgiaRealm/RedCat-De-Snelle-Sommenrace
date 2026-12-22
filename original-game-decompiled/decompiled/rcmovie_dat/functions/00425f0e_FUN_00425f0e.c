
/* ==== FUN_00425f0e @ 00425f0e ==== 
 * signature: undefined __thiscall FUN_00425f0e(void * this, int param_1)
 * body: 00425f0e-00425f0f
 */

void __thiscall FUN_00425f0e(void *this,int param_1)

{
  char *pcVar1;
  char *in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  
  *(byte *)(unaff_EDI + 0x42) = *(byte *)(unaff_EDI + 0x42) & (byte)unaff_EBX;
  *in_EAX = *in_EAX + (char)((uint)this >> 8);
  *in_EAX = *in_EAX + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(param_1 + 0x42 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)this;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)this;
  return;
}


