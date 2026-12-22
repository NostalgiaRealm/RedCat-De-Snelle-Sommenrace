
/* ==== FUN_0040ec19 @ 0040ec19 ==== 
 * signature: undefined FUN_0040ec19(void)
 * body: 0040ec19-0040ec1b
 */

void FUN_0040ec19(int param_1,HKEY param_2)

{
  if (param_2 != *(HKEY *)(param_1 + 8)) {
    if (*(char *)(param_1 + 0x14) != '\0') {
      RegCloseKey(*(HKEY *)(param_1 + 8));
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
    *(HKEY *)(param_1 + 8) = param_2;
    FUN_0040ebec(param_1);
  }
  return;
}


