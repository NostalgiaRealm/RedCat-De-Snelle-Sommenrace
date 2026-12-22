
/* ==== FUN_00402ec0 @ 00402ec0 ==== 
 * signature: noreturn undefined __register FUN_00402ec0(void)
 * body: 00402ec0-00402eee
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00402ec0(void)

{
  int *piVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *in_FS_OFFSET;
  ULONG_PTR in_stack_00000000;
  undefined4 *in_stack_00000030;
  
  piVar2 = FUN_004053a8();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  FUN_004029a4((int *)piVar1[2]);
  *in_FS_OFFSET = *in_stack_00000030;
  in_stack_00000030[2] = 0x402eed;
  FUN_00402bd4(in_stack_00000030[1],in_stack_00000000);
                    /* WARNING: Could not recover jumptable at 0x00402eed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


