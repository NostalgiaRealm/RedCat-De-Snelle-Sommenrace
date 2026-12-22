
/* ==== FUN_0043ca91 @ 0043ca91 ==== 
 * signature: char * __fastcall FUN_0043ca91(int param_1)
 * body: 0043ca91-0043ca9f
 */

char * __fastcall FUN_0043ca91(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  pcVar1 = (char *)(param_1 + 4);
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_0047dd50;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_horizontal_axis__For_example_00493400;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_0047dd40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_vertical_axis__For_example__i_00493458;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_0047dd30;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_z_axis__For_example__it_may_r_004934b4;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_0047dd20;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_rx_axis__00493534;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_0047dd10;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_ry_axis__00493544;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_0047dd00;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_rz_axis__00493554;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_0047dcf0;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_A_slider_axis__00493564;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_0047dce0;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_A_button_on_a_mouse__00493574;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_0047dcd0;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_A_key_on_a_keyboard__0049358c;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = pcVar1;
  pcVar4 = &DAT_0047dcc0;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    return s_The_point_of_view_hat__004935a4;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = &DAT_0047dcb0;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar1 == *pcVar3;
    pcVar1 = pcVar1 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar5);
  pcVar1 = s_Unknown__004935bc;
  if (!bVar5) {
    pcVar1 = s_unknown_object_004935c8;
  }
  return pcVar1;
}


