
/* ==== FUN_00490c19 @ 00490c19 ==== 
 * signature: undefined __fastcall FUN_00490c19(int param_1, char param_2)
 * body: 00490c19-00490c1b
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00490c2a) overlaps instruction at (ram,0x00490c27)
    */

void __fastcall FUN_00490c19(int param_1,char param_2)

{
  char in_AL;
  char in_AH;
  char cVar1;
  int unaff_EBX;
  bool in_ZF;
  char in_SF;
  char in_OF;
  char cStack_1;
  
  if (!in_ZF && in_OF == in_SF) {
    param_1 = param_1 + -1;
  }
  (&stack0x00000048)[param_1] = (&stack0x00000048)[param_1] + (char)((uint)(param_1 + -1) >> 8);
  (&stack0x00000048)[param_1] = (&stack0x00000048)[param_1] + in_AH;
  (&stack0x00000048)[param_1] = (&stack0x00000048)[param_1] + (char)unaff_EBX;
  (&stack0x00000048)[param_1] = (&stack0x00000048)[param_1] + param_2;
  cVar1 = (char)(param_1 + -1);
  (&stack0x00000048)[param_1] = (&stack0x00000048)[param_1] + cVar1;
  (&stack0x00000048)[param_1] = (&stack0x00000048)[param_1] + in_AL;
  (&cStack_1)[param_1] = (&cStack_1)[param_1] + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + cVar1 + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


