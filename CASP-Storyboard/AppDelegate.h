	//
//  AppDelegate.h
//  CASP-Storyboard
//
//  Created by Luis Ruiz del Fresno on 05/10/13.
//  Copyright (c) 2013 Luis Ruiz del Fresno. All rights reserved.
//

#import <UIKit/UIKit.h>
#import <CoreData/CoreData.h>

@interface AppDelegate : UIResponder <UIApplicationDelegate, UIAlertViewDelegate>

@property (strong, nonatomic) UIWindow *window;

@property (readonly, strong, nonatomic) NSManagedObjectContext *managedObjectContext;
@property (readonly, strong, nonatomic) NSManagedObjectModel *managedObjectModel;
@property (readonly, strong, nonatomic) NSPersistentStoreCoordinator *persistentStoreCoordinator;

- (void)saveContext;
- (NSURL *)applicationDocumentsDirectory;

// Preparan la interfaz cuando la escena ya tiene su ventana, y procesan un archivo abierto desde otra app.
- (void)configurarInterfazDeVentana:(UIWindow *)window;
- (void)importarArchivoDesdeURL:(NSURL *)url;

@end

/*
 Ciclo de vida UIScene (obligatorio en iOS recientes: sin él la app se para al arrancar).
 La escena se declara en CASP-Info.plist (UIApplicationSceneManifest) con el storyboard Main_iPhone,
 que crea la ventana. El SceneDelegate está en AppDelegate.m para no tener que añadir ficheros nuevos al proyecto.
 */
@interface SceneDelegate : UIResponder <UIWindowSceneDelegate>

@property (strong, nonatomic) UIWindow *window;

@end

/*
 FIJATE QUE VAN CON EL ATRIBUTO STRONG, SIN DECLARACION, SÍ SINTETIZADAS PERO CON EL PREFIJO "_"
 */
