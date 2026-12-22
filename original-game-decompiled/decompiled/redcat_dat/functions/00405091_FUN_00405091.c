
/* ==== FUN_00405091 @ 00405091 ==== 
 * signature: undefined FUN_00405091(void)
 * body: 00405091-00405093
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00405091(char param_1,int param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  char cVar2;
  undefined4 unaff_EBX;
  
  pcVar1 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(0x50,(char)in_EAX)) + 0x50c40041
                   + param_2 * 2);
  cVar2 = (char)((uint)unaff_EBX >> 8);
  *pcVar1 = *pcVar1 + cVar2;
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11(cVar2 + (char)((uint)param_2 >> 8),(char)unaff_EBX)) +
                   -0x76e371bc);
  *pcVar1 = *pcVar1 + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


