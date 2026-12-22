
/* ==== FUN_0044e039 @ 0044e039 ==== 
 * signature: undefined __fastcall FUN_0044e039(int param_1, undefined4 param_2)
 * body: 0044e039-0044e03b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0044e039(int param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  int iVar1;
  int iVar3;
  int unaff_EBX;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  byte bVar2;
  
  bVar2 = in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF;
  iVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(bVar2,(char)in_EAX));
  iVar3 = param_1 + -1;
  if (iVar3 == 0 || in_ZF != '\0') {
    *(char *)(iVar1 + -0x1f7bffbc) = *(char *)(iVar1 + -0x1f7bffbc) + (char)iVar3;
    *(char *)(iVar1 + 0x44) = *(char *)(iVar1 + 0x44) + (char)((uint)unaff_EBX >> 8);
    *(char *)(iVar1 + 0x44) = *(char *)(iVar1 + 0x44) + (char)((uint)param_2 >> 8);
    *(char *)(iVar1 + 0x44) = *(char *)(iVar1 + 0x44) + (char)((uint)iVar3 >> 8);
    *(char *)(iVar1 + 0x44) = *(char *)(iVar1 + 0x44) + bVar2;
    *(char *)(iVar1 + 0x44) = *(char *)(iVar1 + 0x44) + (char)unaff_EBX;
    *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


