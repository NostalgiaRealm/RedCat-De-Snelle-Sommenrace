
/* ==== FUN_0046ee91 @ 0046ee91 ==== 
 * signature: undefined __fastcall FUN_0046ee91(char param_1, undefined2 param_2)
 * body: 0046ee91-0046ee93
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0046ee91(char param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined1 in_AL;
  char cVar2;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  pcVar1 = (char *)(unaff_ESI + -0x113bffb9 + unaff_EBP * 8);
  cVar2 = (char)((uint)unaff_EBX >> 8);
  *pcVar1 = *pcVar1 + cVar2;
  out(param_2,in_AL);
  out(param_2,in_AL);
  out(param_2,in_AL);
  out(param_2,in_AL);
  out(param_2,in_AL);
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11(cVar2 + (char)((ushort)param_2 >> 8),(char)unaff_EBX)) +
                   -0x76e371bc);
  *pcVar1 = *pcVar1 + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


