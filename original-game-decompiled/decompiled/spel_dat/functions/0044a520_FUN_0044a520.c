
/* ==== FUN_0044a520 @ 0044a520 ==== 
 * signature: undefined __fastcall FUN_0044a520(undefined4 * param_1)
 * body: 0044a520-0044a563
 */

void __fastcall FUN_0044a520(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  *param_1 = 0;
  iVar2 = param_1[0xf];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}


