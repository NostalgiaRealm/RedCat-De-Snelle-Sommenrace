
/* ==== FUN_00489f76 @ 00489f76 ==== 
 * signature: undefined __fastcall FUN_00489f76(undefined4 param_1, int param_2)
 * body: 00489f76-00489f77
 */

void __fastcall FUN_00489f76(undefined4 param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar5;
  uint in_EAX;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  byte *unaff_ESI;
  
  iVar3 = CONCAT31((int3)(in_EAX >> 8),*(undefined1 *)(unaff_EBX + (in_EAX & 0xff)));
  *(char *)(param_2 + 0x4700489d) = *(char *)(param_2 + 0x4700489d) + (char)((uint)param_2 >> 8);
  iVar4 = iVar3 + -2;
  bVar2 = *unaff_ESI;
  bVar5 = (byte)((uint)iVar4 >> 8);
  *unaff_ESI = *unaff_ESI + bVar5;
  pcVar1 = (char *)(CONCAT22((short)((uint)iVar4 >> 0x10),
                             CONCAT11(((char)*unaff_ESI < '\0') << 7 | (*unaff_ESI == 0) << 6 |
                                      ((iVar3 - 1U & 0x1000) != 0) << 4 |
                                      ((POPCOUNT(*unaff_ESI) & 1U) == 0) << 2 | 2U |
                                      CARRY1(bVar2,bVar5),(char)iVar4)) + -0x5e6f6f72);
  *pcVar1 = *pcVar1 + (char)param_2;
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


