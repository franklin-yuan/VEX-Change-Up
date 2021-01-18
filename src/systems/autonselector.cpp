#include "main.h"


lv_obj_t *label;
lv_obj_t *recalclabel;
lv_obj_t *btnRedAuton = lv_btn_create(lv_scr_act(), NULL);
lv_obj_t *btnBlueAuton = lv_btn_create(lv_scr_act(), NULL);
lv_obj_t *btnFrontField = lv_btn_create(lv_scr_act(), NULL);
lv_obj_t *btnBackField = lv_btn_create(lv_scr_act(), NULL);
lv_obj_t *cont = lv_cont_create(lv_scr_act(), NULL);
lv_obj_t *cb = lv_cb_create(cont, NULL);
bool autonEnabled;
bool parkingEnabled;
bool redAliance;
bool frontTile;

static lv_res_t autonAliance(lv_obj_t *btn)
{
    uint8_t id = lv_obj_get_free_num(btn);
    if (id == 3)
    {
        lv_btn_set_state(btnRedAuton, LV_BTN_STATE_TGL_REL);
        lv_btn_set_state(btnBlueAuton, LV_BTN_STATE_REL);
        redAliance = true;
    }
    else if (id == 4)
    {
        lv_btn_set_state(btnBlueAuton, LV_BTN_STATE_TGL_REL);
        lv_btn_set_state(btnRedAuton, LV_BTN_STATE_REL);
        redAliance = false;
    }
    return LV_RES_OK; /*Return OK if the button is not deleted*/
}

static lv_res_t autonFrontBack(lv_obj_t *btn)
{
    uint8_t id = lv_obj_get_free_num(btn);
    if (id == 5)
    {
        lv_btn_set_state(btnFrontField, LV_BTN_STATE_TGL_REL);
        lv_btn_set_state(btnBackField, LV_BTN_STATE_REL);
        frontTile = true;
    }
    else if (id == 6)
    {
        lv_btn_set_state(btnBackField, LV_BTN_STATE_TGL_REL);
        lv_btn_set_state(btnFrontField, LV_BTN_STATE_REL);
        frontTile = false;
    }
    return LV_RES_OK; /*Return OK if the button is not deleted*/
}

static lv_res_t enableAuton(lv_obj_t *cb)
{
    autonEnabled = lv_cb_is_checked(cb);
    printf("%s state: %d\n", lv_cb_get_text(cb), lv_cb_is_checked(cb));
    return LV_RES_OK;
}

static lv_res_t enablePark(lv_obj_t *cb)
{
    parkingEnabled = lv_cb_is_checked(cb);
    printf("%s state: %d\n", lv_cb_get_text(cb), lv_cb_is_checked(cb));
    return LV_RES_OK;
}
 
void drawAutonSelector()
{
    parkingEnabled = true;
    autonEnabled = true;
    redAliance = true;
    frontTile = true;

    label = lv_label_create(lv_scr_act(), NULL);
    lv_label_set_text(label, "Autonomous Selection");
    lv_obj_align(label, NULL, LV_ALIGN_IN_TOP_MID, 0, 15);

    label = lv_label_create(lv_scr_act(), NULL);
    lv_label_set_text(label, "Aliance Selection");
    lv_obj_align(label, NULL, LV_ALIGN_IN_LEFT_MID, 5, -60);

    lv_obj_align(btnRedAuton, NULL, LV_ALIGN_IN_LEFT_MID, 10, 0);
    lv_obj_set_free_num(btnRedAuton, 3); /*Set a unique number for the button*/
    lv_btn_set_action(btnRedAuton, LV_BTN_ACTION_CLICK, autonAliance);
    lv_obj_set_size(btnRedAuton, LV_HOR_RES / 3, LV_VER_RES / 6);
    lv_btn_set_state(btnRedAuton, LV_BTN_STATE_TGL_REL); /*Set toggled state*/

    label = lv_label_create(btnRedAuton, NULL);
    lv_label_set_text(label, "RED");

    lv_obj_align(btnBlueAuton, NULL, LV_ALIGN_IN_RIGHT_MID, -165, 0);
    lv_btn_set_action(btnBlueAuton, LV_BTN_ACTION_CLICK, autonAliance);
    lv_obj_set_size(btnBlueAuton, LV_HOR_RES / 3, LV_VER_RES / 6);
    lv_btn_set_state(btnBlueAuton, LV_BTN_STATE_REL); /*Set toggled state*/
    lv_obj_set_free_num(btnBlueAuton, 4);             /*Set a unique number for the button*/

    label = lv_label_create(btnBlueAuton, NULL);
    lv_label_set_text(label, "BLUE");

    //--------------------------------------------------------------------------------------------------------------

    label = lv_label_create(lv_scr_act(), NULL);
    lv_label_set_text(label, "Flag or Cap Selection");
    lv_obj_align(label, NULL, LV_ALIGN_IN_LEFT_MID, 5, 30);

    lv_obj_align(btnFrontField, NULL, LV_ALIGN_IN_BOTTOM_LEFT, 10, 20);
    lv_obj_set_free_num(btnFrontField, 5); /*Set a unique number for the button*/
    lv_btn_set_action(btnFrontField, LV_BTN_ACTION_CLICK, autonFrontBack);
    lv_obj_set_size(btnFrontField, LV_HOR_RES / 3, LV_VER_RES / 6);
    lv_btn_set_state(btnFrontField, LV_BTN_STATE_TGL_REL); /*Set toggled state*/

    label = lv_label_create(btnFrontField, NULL);
    lv_label_set_text(label, "FLAGS");

    lv_obj_align(btnBackField, NULL, LV_ALIGN_IN_BOTTOM_RIGHT, -165, 20);
    lv_btn_set_action(btnBackField, LV_BTN_ACTION_CLICK, autonFrontBack);
    lv_obj_set_size(btnBackField, LV_HOR_RES / 3, LV_VER_RES / 6);
    lv_btn_set_state(btnBackField, LV_BTN_STATE_REL); /*Set toggled state*/
    lv_obj_set_free_num(btnBackField, 6);             /*Set a unique number for the button*/

    label = lv_label_create(btnBackField, NULL);
    lv_label_set_text(label, "CAPS");

    //--------------------------------------------------------------------------------------------------------------

    label = lv_label_create(lv_scr_act(), NULL);
    lv_label_set_text(label, "Enabled");
    lv_obj_align(label, NULL, LV_ALIGN_IN_RIGHT_MID, -20, -60);

    label = lv_label_create(lv_scr_act(), NULL);
    lv_label_set_text(label, "Parking");
    lv_obj_align(label, NULL, LV_ALIGN_IN_RIGHT_MID, -23, 30);

    /********************************************
 * Create a container for the check boxes
 ********************************************/

    /*Create  border style*/
    static lv_style_t style_border;
    lv_style_copy(&style_border, &lv_style_pretty_color);
    style_border.glass = 1;
    style_border.body.empty = 1;

    /*Create a container*/
    lv_cont_set_layout(cont, LV_LAYOUT_COL_L); /*Arrange the children in a column*/
    lv_cont_set_fit(cont, true, true);         /*Fit the size to the content*/
    lv_obj_set_style(cont, &style_border);

    /*Create check box*/
    lv_cb_set_text(cb, "");
    lv_cb_set_action(cb, enableAuton);

    lv_cb_set_checked(cb, true);

    /*Align the container to the middle*/
    lv_obj_align(cont, NULL, LV_ALIGN_IN_RIGHT_MID, -15, -20);

    cont = lv_cont_create(lv_scr_act(), NULL);
    lv_cont_set_layout(cont, LV_LAYOUT_COL_L); /*Arrange the children in a column*/
    lv_cont_set_fit(cont, true, true);         /*Fit the size to the content*/
    lv_obj_set_style(cont, &style_border);

    cb = lv_cb_create(cont, NULL);
    lv_cb_set_text(cb, "");
    lv_cb_set_action(cb, enablePark);

    lv_cb_set_checked(cb, true);

    lv_obj_align(cont, NULL, LV_ALIGN_IN_RIGHT_MID, -15, 75);

    static lv_point_t line_points[] = {{0, 45}, {480, 45}};
    lv_obj_t *line;
    line = lv_line_create(lv_scr_act(), NULL);
    lv_line_set_points(line, line_points, 2); /*Set the points*/
    lv_obj_align(line, NULL, LV_ALIGN_IN_TOP_MID, 0, 0);

    static lv_point_t line_points2[] = {{0, 45}, {380, 45}};
    line = lv_line_create(lv_scr_act(), NULL);
    lv_line_set_points(line, line_points2, 2); /*Set the points*/
    lv_obj_align(line, NULL, LV_ALIGN_IN_LEFT_MID, 0, -10);

    static lv_point_t line_points3[] = {{280, 45}, {280, 240}};
    line = lv_line_create(lv_scr_act(), NULL);
    lv_line_set_points(line, line_points3, 2); /*Set the points*/
    lv_obj_align(line, NULL, LV_ALIGN_CENTER, 0, 0);
}