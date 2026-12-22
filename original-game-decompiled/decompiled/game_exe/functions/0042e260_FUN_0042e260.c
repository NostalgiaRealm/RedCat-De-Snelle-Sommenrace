
/* ==== FUN_0042e260 @ 0042e260 ==== 
 * signature: undefined __stdcall FUN_0042e260(void)
 * body: 0042e260-0042e3dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042e260(void)

{
  int iVar1;
  bool bVar2;
  
  DAT_004a2130 = 0;
  iVar1 = DAT_004d5bec * 0x12a;
  bVar2 = DAT_004d5c80 != 0;
  *(undefined4 *)(&DAT_0048383a + iVar1) = 0x3f800000;
  if (bVar2) {
    *(float *)(&DAT_004837ce + iVar1) = *(float *)(&DAT_004837ce + iVar1) * 1.3;
    *(float *)(&DAT_004837d2 + iVar1) = *(float *)(&DAT_004837d2 + iVar1) * 1.1;
    *(float *)(&DAT_004837ca + iVar1) = *(float *)(&DAT_004837ca + iVar1) * 1.1;
  }
  if (DAT_004d5c84 != 0) {
    *(float *)(&DAT_004837aa + iVar1) = *(float *)(&DAT_004837aa + iVar1) * 1.2;
    *(float *)(&DAT_004837b2 + iVar1) = *(float *)(&DAT_004837b2 + iVar1) * 1.2;
    *(float *)(&DAT_004837b6 + iVar1) = *(float *)(&DAT_004837b6 + iVar1) * 1.2;
    *(float *)(&DAT_004837be + iVar1) = *(float *)(&DAT_004837be + iVar1) * 1.2;
  }
  if (DAT_004d5c8c != 0) {
    DAT_004a2130 = 1;
  }
  if (DAT_004d5c90 != 0) {
    *(undefined4 *)(&DAT_004837da + iVar1) = *(undefined4 *)(&DAT_0048380a + iVar1);
    *(undefined4 *)(&DAT_004837de + iVar1) = *(undefined4 *)(&DAT_0048380e + iVar1);
    *(undefined4 *)(&DAT_004837e2 + iVar1) = *(undefined4 *)(&DAT_00483812 + iVar1);
    *(undefined4 *)(&DAT_004837e6 + iVar1) = *(undefined4 *)(&DAT_00483816 + iVar1);
    *(undefined4 *)(&DAT_004837ea + iVar1) = *(undefined4 *)(&DAT_0048381a + iVar1);
    *(undefined4 *)(&DAT_004837ee + iVar1) = *(undefined4 *)(&DAT_0048381e + iVar1);
    *(undefined4 *)(&DAT_004837f2 + iVar1) = *(undefined4 *)(&DAT_00483822 + iVar1);
    *(undefined4 *)(&DAT_004837f6 + iVar1) = *(undefined4 *)(&DAT_00483826 + iVar1);
    *(undefined4 *)(&DAT_004837f6 + iVar1) = *(undefined4 *)(&DAT_00483826 + iVar1);
    *(undefined4 *)(&DAT_004837fa + iVar1) = *(undefined4 *)(&DAT_0048382a + iVar1);
    *(undefined4 *)(&DAT_004837fe + iVar1) = *(undefined4 *)(&DAT_0048382e + iVar1);
  }
  if (DAT_004d5c88 != 0) {
    DAT_004d5bfc = 100;
  }
  _DAT_004d5a74 = *(undefined4 *)(&DAT_0048383a + iVar1);
  return;
}


