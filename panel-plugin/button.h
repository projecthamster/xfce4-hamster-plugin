/*  xfce4-places-plugin
 *
 *  Provides the widget that sits on the panel
 *
 *  Note that, while this extends GtkToggleButton, much of the gtk_button_*()
 *  functions shouldn't be used.
 *
 *  Copyright (c) 2007-2008 Diego Ongaro <ongardie@gmail.com>
 *
 *  This program is free software; you can redistribute it and/or modify
 *  it under the terms of the GNU General Public License as published by
 *  the Free Software Foundation; either version 2 of the License, or
 *  (at your option) any later version.
 *
 *  This program is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU Library General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License
 *  along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#ifndef _XFCE_PANEL_HAMSTER_BUTTON_H
#define _XFCE_PANEL_HAMSTER_BUTTON_H

#include <gtk/gtk.h>
#include <libxfce4panel/xfce-panel-plugin.h>

#define HAMSTER_TYPE_BUTTON             (hamster_button_get_type ())
#define HAMSTER_BUTTON(obj)             (G_TYPE_CHECK_INSTANCE_CAST ((obj), HAMSTER_TYPE_BUTTON, HamsterButton))
#define HAMSTER_BUTTON_CLASS(obj)       (G_TYPE_CHECK_CLASS_CAST ((obj), HAMSTER_TYPE_BUTTON,  HamsterButtonClass))
#define HAMSTER_IS_BUTTON(obj)          (G_TYPE_CHECK_INSTANCE_TYPE ((obj), HAMSTER_TYPE_BUTTON))
#define HAMSTER_IS_BUTTON_CLASS(obj)    (G_TYPE_CHECK_CLASS_TYPE ((obj), HAMSTER_TYPE_BUTTON))
#define HAMSTER_BUTTON_GET_CLASS        (G_TYPE_INSTANCE_GET_CLASS ((obj), HAMSTER_TYPE_BUTTON, HamsterButtonClass))

typedef struct _HamsterButton            HamsterButton;
typedef struct _HamsterButtonClass       HamsterButtonClass;

typedef GdkPixbuf* (hamster_button_image_pixbuf_factory) (int size);

struct _HamsterButton
{
    GtkToggleButton parent;

    /* private */
    XfcePanelPlugin *plugin;
    GtkWidget *box;
    GtkWidget *label;
    gchar *label_text;
    gint plugin_size;
    gulong style_set_id;
    gulong screen_changed_id;
    gboolean ellipsize;
};

struct _HamsterButtonClass
{
    GtkToggleButtonClass parent_class;
};

GType
hamster_button_get_type();

GtkWidget*
hamster_button_new(XfcePanelPlugin *plugin);

void
hamster_button_set_label(HamsterButton*, const gchar *label);

void
hamster_button_set_ellipsize(HamsterButton *self, gboolean ellipsize);

const gchar*
hamster_button_get_label(HamsterButton*);

gboolean
hamster_button_get_ellipsize(HamsterButton *self);

#endif
/* vim: set ai et tabstop=4: */
