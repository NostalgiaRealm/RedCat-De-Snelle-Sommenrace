
/* ==== FUN_1000eca6 @ 1000eca6 ==== 
 * signature: undefined __fastcall FUN_1000eca6(undefined4 param_1, undefined2 param_2)
 * body: 1000eca6-1000eca7
 */

void __fastcall FUN_1000eca6(undefined4 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  
  uVar2 = in(param_2);
  *(char *)CONCAT31(0xc01000,uVar2) = *(char *)CONCAT31(0xc01000,uVar2) + (char)param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


