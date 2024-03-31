# Basic Software Dev on Reusable Tech

## FrameWorks

* Horizontal frameworks

provides facilities that a large amount of application can use
* Vertical

it is more complete but still needs some application for its slots to be filled

### Client Server Architecture

* Advantages
  * with many distributed computers, calculation can be made faster
  * Server can be access by many clients
  * All data is stored in server
  
* Examples
  * Data base
  * Communication
  * WWW
  * File transform
  * Email

Thin and Fat client 
* Thin
  * Computation is made by server
  * Lights
  * Cant server handle with other clients
* Fat
  * Computation is made by client
  * Server can handle more clients


```javascript
ServerSocket serverSocket = new ServerSocker(port)
Socket client = serverSocket.accept();

output = clientSocket.getOutputStream();
input = clientSocket.getInputStream();

```

### Objecct Client Server Framework

Abstract Client - Abstract Server - ConnectionToClient

### Development Requirements

* Domain Analysis

* Benefit of basing dev on use cases
  * scope of system
  * plan the dev process

### Modelling with classes

#### UML
* Unified Modelling Language for oop
* Well Known Diagrams
  * Structure
    * Class
  * Behavior
    * Use Case

#### What constitutes a good model
* Use standards
* understandable
* provide abstraction

###### Classes
![Class](../asset/1.png)
It show, attributes and operations, parameter names

![Class](../asset/2.png)

* '+' means public
* '-' means private
* '#' means protected

##### Associations
##### Aggregation
##### Composition
##### Propagation
##### Interfaces

#### Object Constraint Language (OCL) 


  