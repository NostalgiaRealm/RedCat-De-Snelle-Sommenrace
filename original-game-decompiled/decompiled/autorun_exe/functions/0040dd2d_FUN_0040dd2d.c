
/* ==== FUN_0040dd2d @ 0040dd2d ==== 
 * signature: undefined FUN_0040dd2d(void)
 * body: 0040dd2d-0040dd2f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0040dd2d(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int unaff_EBX;
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
    pcVar2 = (char *)(param_1 + 1);
    cVar1 = (char)pcVar2;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    pcVar2 = (char *)CONCAT22((short)((uint)pcVar2 >> 0x10),
                              CONCAT11((char)((uint)pcVar2 >> 8) + (char)param_3,cVar1));
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x0040dd15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00411620 + unaff_EBX))
            (CONCAT31((int3)((uint)(param_1 + 1) >> 8),
                      (char)(param_1 + 1) + (char)((uint)param_3 >> 8)));
  return;
}


