
/* ==== FUN_0048cfe9 @ 0048cfe9 ==== 
 * signature: undefined4 __fastcall FUN_0048cfe9(int param_1, undefined4 param_2)
 * body: 0048cfe9-0048cfeb
 */

undefined4 __fastcall FUN_0048cfe9(int param_1,undefined4 param_2)

{
  code *pcVar1;
  code *in_EAX;
  undefined4 uVar2;
  char unaff_BL;
  bool in_CF;
  bool in_ZF;
  
  if (!in_CF && !in_ZF) {
    *(char *)(param_1 + 0x6c0048cb) = *(char *)(param_1 + 0x6c0048cb) + unaff_BL;
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  (*in_EAX)();
  return 0;
}


