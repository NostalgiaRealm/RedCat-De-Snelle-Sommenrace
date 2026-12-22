
/* ==== FUN_0044dc20 @ 0044dc20 ==== 
 * signature: int __fastcall FUN_0044dc20(int param_1)
 * body: 0044dc20-0044dc4c
 */

int __fastcall FUN_0044dc20(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = 0;
  pcVar2 = (char *)(param_1 + 0xc);
  do {
    if (*pcVar2 == '\0') {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 0xd;
  } while (iVar1 < 4);
  FUN_00483730((byte *)s__s__d____Could_not_find_a_free_e_004ba7f4);
  return -1000;
}


