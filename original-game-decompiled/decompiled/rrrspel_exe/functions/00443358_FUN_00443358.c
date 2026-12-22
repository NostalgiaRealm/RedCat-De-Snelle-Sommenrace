
/* ==== FUN_00443358 @ 00443358 ==== 
 * signature: undefined __fastcall FUN_00443358(undefined4 param_1)
 * body: 00443358-00443369
 */

void __fastcall FUN_00443358(undefined4 param_1)

{
  byte *pbVar1;
  code *pcVar2;
  byte bVar3;
  int *in_EAX;
  
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  bVar3 = (byte)in_EAX;
  *(byte *)in_EAX = (char)*in_EAX + bVar3;
  *(byte *)in_EAX = (char)*in_EAX + bVar3;
  *(char *)((int)in_EAX * 2) = *(char *)((int)in_EAX * 2) + (char)((uint)param_1 >> 8);
  *(byte *)in_EAX = (char)*in_EAX + bVar3;
  pbVar1 = (byte *)((int)in_EAX * 2 + -0x34);
  *pbVar1 = *pbVar1 ^ bVar3;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


