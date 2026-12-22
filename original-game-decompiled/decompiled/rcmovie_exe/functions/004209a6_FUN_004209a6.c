
/* ==== FUN_004209a6 @ 004209a6 ==== 
 * signature: undefined __fastcall FUN_004209a6(undefined4 param_1, uint * param_2)
 * body: 004209a6-004209a7
 */

void __fastcall FUN_004209a6(undefined4 param_1,uint *param_2)

{
  code *pcVar1;
  
  *param_2 = *param_2 | 0xc0004209;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


