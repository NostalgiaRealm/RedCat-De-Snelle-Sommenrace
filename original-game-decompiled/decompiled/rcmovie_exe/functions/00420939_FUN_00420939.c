
/* ==== FUN_00420939 @ 00420939 ==== 
 * signature: undefined __fastcall FUN_00420939(undefined2 * param_1, uint * param_2)
 * body: 00420939-0042093b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00420939(undefined2 *param_1,uint *param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined4 in_EAX;
  int unaff_EBX;
  undefined2 in_CS;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  
  bVar2 = in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF;
  *param_2 = *param_2 | CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(bVar2,(char)in_EAX));
  *param_1 = in_CS;
  pcVar1 = (char *)((int)param_1 * 2 + 0x97c0042);
  *pcVar1 = *pcVar1 + (char)in_EAX;
  pcVar1 = (char *)((int)param_1 * 2 + 0x42);
  *pcVar1 = *pcVar1 + (char)((uint)((int)param_2 + 2) >> 8);
  pcVar1 = (char *)((int)param_1 * 2 + 0x42);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)((int)param_1 * 2 + 0x42);
  *pcVar1 = *pcVar1 + bVar2;
  pcVar1 = (char *)((int)param_1 * 2 + 0x42);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


