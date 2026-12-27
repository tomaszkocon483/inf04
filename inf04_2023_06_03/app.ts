import { Component } from '@angular/core';
import { RouterOutlet} from '@angular/router';
import { FormsModule } from '@angular/forms';
import { CommonModule } from '@angular/common';
import { NgModel } from '@angular/forms';
import { AnyCatcher } from 'rxjs/internal/AnyCatcher';
@Component({
  selector: 'app-root',
  standalone: true,
  imports: [FormsModule, CommonModule],
  templateUrl: './app.html',
  styleUrls: ['./app.css']
})
export class App {
  dodajFilm(tytul:string,rodzaj:number){
    console.log("Tytuł: "+tytul+"; "+"rodzaj: "+rodzaj);
  }
}
