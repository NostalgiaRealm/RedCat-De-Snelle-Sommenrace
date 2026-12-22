
/* ==== FUN_00402591 @ 00402591 ==== 
 * signature: undefined __stdcall FUN_00402591(void)
 * body: 00402591-00402593
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00402591(void)

{
  char unaff_BH;
  int unaff_EBP;
  
  *(char *)(unaff_EBP + 0x25c40040) = *(char *)(unaff_EBP + 0x25c40040) + unaff_BH;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


