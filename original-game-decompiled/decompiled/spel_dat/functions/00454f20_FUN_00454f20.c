
/* ==== FUN_00454f20 @ 00454f20 ==== 
 * signature: int __stdcall FUN_00454f20(void)
 * body: 00454f20-00454f3b
 */

int FUN_00454f20(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = 0;
  pcVar2 = &DAT_00509050;
  do {
    if (*pcVar2 == '\0') {
      return iVar1;
    }
    pcVar2 = pcVar2 + 0xe;
    iVar1 = iVar1 + 1;
  } while ((int)pcVar2 < 0x509210);
  return -1;
}


