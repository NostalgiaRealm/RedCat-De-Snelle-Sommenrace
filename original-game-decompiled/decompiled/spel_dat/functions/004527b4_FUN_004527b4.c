
/* ==== FUN_004527b4 @ 004527b4 ==== 
 * signature: undefined __stdcall FUN_004527b4(void)
 * body: 004527b4-0045284a
 */

void FUN_004527b4(void)

{
  int *piVar1;
  int iVar2;
  int *extraout_ECX;
  int *extraout_ECX_00;
  char cVar3;
  CHAR local_104 [260];
  
  iVar2 = FUN_00486eb0(0x79);
  if (iVar2 != 0) {
    FUN_0048b860();
    FUN_0048fe9b(local_104,0x104,(byte *)s_MENU__4_4d_BMP_004bc880);
    cVar3 = -0x70;
    FUN_00483530((byte *)s_screenshot__s_004bc890);
    FUN_0048d230(0,local_104,cVar3);
    DAT_00509024 = DAT_00509024 + 1;
    iVar2 = FUN_00486eb0(0x79);
    piVar1 = extraout_ECX;
    while (iVar2 != 0) {
      iVar2 = FUN_00486eb0(0x79);
      piVar1 = extraout_ECX_00;
    }
    FUN_0048b8c0(piVar1);
  }
  return;
}


