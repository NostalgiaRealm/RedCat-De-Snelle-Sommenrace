
/* ==== FUN_10017985 @ 10017985 ==== 
 * signature: undefined4 __stdcall FUN_10017985(short param_1)
 * body: 10017985-100179a6
 */

undefined4 FUN_10017985(short param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_1001996d();
    if ((*(byte *)(iVar1 + 0xdf) & 0x40) == 0) {
      FUN_10016a69(1);
    }
  }
  return 0;
}


