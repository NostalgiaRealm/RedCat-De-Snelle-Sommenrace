
/* ==== FUN_00429fb1 @ 00429fb1 ==== 
 * signature: int __fastcall FUN_00429fb1(byte param_1, char param_2)
 * body: 00429fb1-00429fb3
 */

int __fastcall FUN_00429fb1(byte param_1,char param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  char in_AF;
  longlong lVar4;
  undefined4 uStack00000009;
  
  *(char *)(unaff_EBP + -0x61) = *(char *)(unaff_EBP + -0x61) + param_1;
  *(char *)(unaff_EBP + -0x61) = *(char *)(unaff_EBP + -0x61) + param_1;
  pbVar1 = (byte *)(unaff_EBX + 0x7000429f);
  bVar3 = *pbVar1;
  *pbVar1 = *pbVar1 + param_1;
  pcVar2 = (char *)(CONCAT22((short)((uint)(in_EAX + 0x2500429f) >> 0x10),
                             CONCAT11(((char)*pbVar1 < '\0') << 7 | (*pbVar1 == 0) << 6 | in_AF << 4
                                      | ((POPCOUNT(*pbVar1) & 1U) == 0) << 2 | 2U |
                                      CARRY1(bVar3,param_1),(char)(in_EAX + 0x2500429f))) +
                   -0x246f6f70);
  *pcVar2 = *pcVar2 + param_2 + '\x04';
  lVar4 = __ftol();
  uStack00000009 = (undefined4)lVar4;
  lVar4 = __ftol();
  return (int)lVar4 * 1000;
}


