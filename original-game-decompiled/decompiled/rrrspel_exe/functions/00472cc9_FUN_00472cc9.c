
/* ==== FUN_00472cc9 @ 00472cc9 ==== 
 * signature: undefined __fastcall FUN_00472cc9(char param_1, char param_2)
 * body: 00472cc9-00472ccb
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00472cc9(char param_1,char param_2)

{
  byte in_AL;
  int unaff_EBX;
  int unaff_EBP;
  byte in_CF;
  byte in_AF;
  
  *(char *)(unaff_EBP + 0x2d0c0047) = *(char *)(unaff_EBP + 0x2d0c0047) + param_2;
  *(char *)(unaff_EBP + 0x2cfc0047) =
       *(char *)(unaff_EBP + 0x2cfc0047) +
       in_AL + (9 < (in_AL & 0xf) | in_AF) * -6 + (0x99 < in_AL | in_CF) * -0x60 + -0x47;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


