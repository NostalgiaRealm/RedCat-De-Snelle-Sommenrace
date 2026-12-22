
/* ==== FUN_100169a1 @ 100169a1 ==== 
 * signature: undefined __fastcall FUN_100169a1(int * param_1)
 * body: 100169a1-100169b1
 */

void __fastcall FUN_100169a1(int *param_1)

{
  if (param_1[7] != 0) {
                    /* WARNING: Could not recover jumptable at 0x100169a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x58))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x100169ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa4))();
  return;
}


