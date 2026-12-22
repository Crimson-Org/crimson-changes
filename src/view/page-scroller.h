#pragma once

#include <gtk/gtk.h>

/* A page's column, no wider than the content width, in a scroller that only scrolls down and has a button to go back
 * to the top. The returned widget is what the page shows */
GtkWidget *create_page_scroller(GtkWidget *content);
