#include <adwaita.h>

#include "lang/en.h"
#include "view/layout.h"
#include "common/widgets/smooth-scroll.h"
#include "common/widgets/top-button.h"
#include "view/page-scroller.h"


GtkWidget *create_page_scroller(GtkWidget *content) {
	GtkWidget *clamp = adw_clamp_new();
	adw_clamp_set_maximum_size(ADW_CLAMP(clamp), CONTENT_WIDTH);
	adw_clamp_set_tightening_threshold(ADW_CLAMP(clamp), CONTENT_WIDTH);
	adw_clamp_set_child(ADW_CLAMP(clamp), content);
	GtkWidget *scroller = gtk_scrolled_window_new();
	gtk_scrolled_window_set_policy(GTK_SCROLLED_WINDOW(scroller), GTK_POLICY_NEVER, GTK_POLICY_AUTOMATIC);
	gtk_scrolled_window_set_child(GTK_SCROLLED_WINDOW(scroller), clamp);
	gtk_widget_set_vexpand(scroller, TRUE);
	add_smooth_scrolling(GTK_SCROLLED_WINDOW(scroller));
	return add_top_button(GTK_SCROLLED_WINDOW(scroller), TEXT_TO_TOP_TOOLTIP);
}
