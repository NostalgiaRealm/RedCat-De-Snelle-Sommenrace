
/* ==== FUN_00404891 @ 00404891 ==== 
 * signature: undefined FUN_00404891(void)
 * body: 00404891-00404893
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00404891(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  char cVar2;
  undefined4 unaff_EBX;
  
  pcVar1 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(0x48,(char)in_EAX)) + 0x48c40041
                   + param_1 * 2);
  cVar2 = (char)((uint)unaff_EBX >> 8);
  *pcVar1 = *pcVar1 + cVar2;
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11(cVar2 + (char)((uint)param_2 >> 8),(char)unaff_EBX)) +
                   -0x76e371bc);
  *pcVar1 = *pcVar1 + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


